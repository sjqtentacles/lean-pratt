-- Pratt.Proofs: Machine-checked proofs for parse/print correctness.
-- AXIOM DISCIPLINE: zero sorry. native_decide FORBIDDEN.
-- Headline theorems:
--   1. roundTrip: parseTokens (tokenize e) = some (e, [])
--   2. unambiguous_parseTokens: parse result is unique
import Pratt.Spec
namespace Pratt.Proofs

open Pratt Pratt.Spec

-- ---------------------------------------------------------------
-- Helper: tokenize never starts with .minus
-- ---------------------------------------------------------------

/-- The token list produced by tokenize never begins with a .minus token.
    This is used to disambiguate the neg/add/mul branches of parseExprFuel. -/
theorem tokenize_not_minus_cons (e : Expr) (rest : List Token) :
    forall t, tokenize e ++ rest ≠ .minus :: t := by
  intro t h; cases e <;> simp [tokenize] at h

-- ---------------------------------------------------------------
-- Helper: tokenize normalisation
-- ---------------------------------------------------------------

/-- Normalised form: tokenize (.add l r) ++ rest. -/
theorem tokenize_add_append (l r : Expr) (rest : Tokens) :
    tokenize (.add l r) ++ rest =
    .lparen :: (tokenize l ++ .plus :: (tokenize r ++ .rparen :: rest)) := by
  simp [tokenize, List.append_assoc]

/-- Normalised form: tokenize (.mul l r) ++ rest. -/
theorem tokenize_mul_append (l r : Expr) (rest : Tokens) :
    tokenize (.mul l r) ++ rest =
    .lparen :: (tokenize l ++ .star :: (tokenize r ++ .rparen :: rest)) := by
  simp [tokenize, List.append_assoc]

/-- Normalised form: tokenize (.neg e) ++ rest. -/
theorem tokenize_neg_append (e : Expr) (rest : Tokens) :
    tokenize (.neg e) ++ rest =
    .lparen :: .minus :: (tokenize e ++ .rparen :: rest) := by
  simp [tokenize, List.append_assoc]

-- ---------------------------------------------------------------
-- Helper: parseExprFuel on .lparen :: ts (non-minus)
-- ---------------------------------------------------------------

/-- When ts does not start with .minus, parseExprFuel on (.lparen :: ts) reduces
    to the add/mul branch. -/
theorem pef_lparen_rest (f : Nat) (ts : Tokens) (hminus : forall t, ts ≠ .minus :: t) :
    parseExprFuel (f + 1) (.lparen :: ts) =
      match parseExprFuel f ts with
      | some (lhs, .plus :: r) =>
        match parseExprFuel f r with
        | some (rhs, .rparen :: r') => some (.add lhs rhs, r')
        | _ => none
      | some (lhs, .star :: r) =>
        match parseExprFuel f r with
        | some (rhs, .rparen :: r') => some (.mul lhs rhs, r')
        | _ => none
      | _ => none := by
  simp only [parseExprFuel]
  cases ts with
  | nil => rfl
  | cons t ts' =>
    cases t with
    | minus => exact absurd rfl (hminus ts')
    | num _ | plus | star | lparen | rparen => rfl

-- ---------------------------------------------------------------
-- Theorem 1: Token-level round-trip (prefix form)
-- ---------------------------------------------------------------

/-- Core lemma: parsing the tokenization of e with sufficient fuel, followed by
    an arbitrary suffix rest, succeeds and returns (e, rest). -/
theorem parse_tokenize_prefix (e : Expr) (rest : Tokens) (f : Nat) (hf : tokenLen e ≤ f) :
    parseExprFuel f (tokenize e ++ rest) = some (e, rest) := by
  induction e generalizing f rest with
  | num n =>
    cases f with
    | zero => simp [tokenLen] at hf
    | succ f' => simp [tokenize, parseExprFuel]
  | add l r ihl ihr =>
    cases f with
    | zero => simp [tokenLen] at hf
    | succ f' =>
      simp only [tokenLen] at hf
      have hfl : tokenLen l ≤ f' := by omega
      have hfr : tokenLen r ≤ f' := by omega
      rw [tokenize_add_append,
          pef_lparen_rest f' _ (tokenize_not_minus_cons l (.plus :: (tokenize r ++ .rparen :: rest))),
          ihl (.plus :: (tokenize r ++ .rparen :: rest)) f' hfl]
      simp only []
      rw [ihr (.rparen :: rest) f' hfr]
  | mul l r ihl ihr =>
    cases f with
    | zero => simp [tokenLen] at hf
    | succ f' =>
      simp only [tokenLen] at hf
      have hfl : tokenLen l ≤ f' := by omega
      have hfr : tokenLen r ≤ f' := by omega
      rw [tokenize_mul_append,
          pef_lparen_rest f' _ (tokenize_not_minus_cons l (.star :: (tokenize r ++ .rparen :: rest))),
          ihl (.star :: (tokenize r ++ .rparen :: rest)) f' hfl]
      simp only []
      rw [ihr (.rparen :: rest) f' hfr]
  | neg e ih =>
    cases f with
    | zero => simp [tokenLen] at hf
    | succ f' =>
      simp only [tokenLen] at hf
      have hfe : tokenLen e ≤ f' := by omega
      rw [tokenize_neg_append]
      simp only [parseExprFuel]
      rw [ih (.rparen :: rest) f' hfe]

-- ---------------------------------------------------------------
-- Theorem 1: Round-trip (the headline theorem)
-- ---------------------------------------------------------------

/-- parseTokens (tokenize e) = some (e, [])  — the token-level round-trip. -/
theorem roundTrip (e : Expr) : roundTripSpec e := by
  simp only [roundTripSpec, parseTokens]
  rw [tokenize_length]
  have h := parse_tokenize_prefix e [] (tokenLen e) (Nat.le_refl _)
  simp [List.append_nil] at h
  exact h

-- ---------------------------------------------------------------
-- Theorem 2: Unambiguity
-- ---------------------------------------------------------------

/-- The parser is deterministic: two successful parses of the same token list
    produce identical results. -/
theorem unambiguous_parseTokens : unambiguous := by
  intro ts e1 e2 r1 r2 h1 h2
  simp only [parseTokens] at h1 h2
  rw [h1] at h2
  have heq := Option.some.inj h2
  cases heq
  exact ⟨rfl, rfl⟩

end Pratt.Proofs
