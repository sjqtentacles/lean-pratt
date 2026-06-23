# lean-pratt

A Lean 4 library providing a verified arithmetic expression parser and pretty-printer,
with machine-checked proofs of round-trip correctness and parse unambiguity.

## Grammar

Fully parenthesized arithmetic expressions:

```
E ::= N | '(' E '+' E ')' | '(' E '*' E ')' | '(' '-' E ')'
```

where `N` is a natural number literal.

## Modules

| Module | Purpose |
|--------|---------|
| `Pratt.Defs` | AST (`Expr`), pretty-printer, lexer, tokenizer, parser |
| `Pratt.Spec` | Specification predicates (`roundTripSpec`, `unambiguous`) |
| `Pratt.Proofs` | Machine-checked proofs (zero `sorry`) |

## Verified Theorems

All proofs are `sorry`-free and depend only on `propext` and `Quot.sound`.

### 1. Round-Trip Correctness

```lean
theorem roundTrip (e : Expr) : parseTokens (tokenize e) = some (e, [])
```

Parsing the token list produced by `tokenize e` recovers the original expression.

### 2. Parse Unambiguity

```lean
theorem unambiguous_parseTokens : unambiguous
-- i.e., ∀ ts e1 e2 r1 r2,
--   parseTokens ts = some (e1, r1) →
--   parseTokens ts = some (e2, r2) →
--   e1 = e2 ∧ r1 = r2
```

The parser is deterministic: any token list has at most one parse result.

### 3. Prefix Property (core lemma)

```lean
theorem parse_tokenize_prefix (e : Expr) (rest : Tokens) (f : Nat) (hf : tokenLen e ≤ f) :
    parseExprFuel f (tokenize e ++ rest) = some (e, rest)
```

With sufficient fuel, parsing `tokenize e` followed by an arbitrary suffix `rest`
returns `(e, rest)`. This is the key lemma driving the round-trip proof.

## Axiom Cleanliness

```
'Pratt.Proofs.roundTrip' depends on axioms: [propext, Quot.sound]
'Pratt.Proofs.unambiguous_parseTokens' depends on axioms: [propext]
'Pratt.Proofs.parse_tokenize_prefix' depends on axioms: [propext, Quot.sound]
```

No `Classical.choice`, no `native_decide`, no `sorry`.

## Installation

Add to your `lakefile.toml`:

```toml
[[require]]
name = "lean-pratt"
git = "https://github.com/your-org/lean-pratt"
rev = "v0.1.0"
```

## Building

```bash
lake build
```

## Testing

```bash
lake exe test
```

## Demo

```bash
lake exe demo
```

## Quick Example

```lean
import Pratt.Defs
open Pratt

#eval parse "(1+2)"           -- some (Expr.add (Expr.num 1) (Expr.num 2))
#eval parse "((2*3)+(-1))"    -- some (Expr.add (Expr.mul ...) (Expr.neg ...))
#eval print (.add (.num 1) (.num 2))  -- "(1+2)"

-- Round-trip
#eval parseTokens (tokenize (.add (.num 1) (.num 2)))
-- some (Expr.add (Expr.num 1) (Expr.num 2), [])
```

## Design

The parser is a simple fuel-bounded recursive descent parser.
The fuel is bounded by `tokenLen e` (the exact number of tokens in the token list),
which guarantees termination without `partial` or `decreasing_by` in the parser itself.

The key proof insight is the **prefix property**: instead of proving round-trip directly
(which requires the parser to consume the exact `tokenize e` list), we prove the stronger
statement that `parseExprFuel f (tokenize e ++ rest) = some (e, rest)` by structural
induction on `e`, using auxiliary lemmas:
- `tokenize_add/mul/neg_append`: normalized form of `tokenize e ++ rest`
- `pef_lparen_rest`: reduction of `parseExprFuel` on `.lparen`-headed lists
- `tokenize_not_minus_cons`: `tokenize e` never starts with `.minus`

## License

MIT
