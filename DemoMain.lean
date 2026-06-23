import Pratt.Defs
import Pratt.Spec
import Pratt.Proofs

open Pratt Pratt.Proofs

def header (title : String) : IO Unit :=
  let line := String.ofList (List.replicate 60 '─')
  IO.println s!"\n{line}\n  {title}\n{line}"

def showExpr (name : String) (e : Expr) : IO Unit :=
  IO.println s!"  {name}: {print e}   ({repr e})"

def main : IO Unit := do
  header "lean-pratt: arithmetic expression parser/printer"
  IO.println ""
  IO.println "Grammar (fully parenthesized):"
  IO.println "  E ::= N | '(' E '+' E ')' | '(' E '*' E ')' | '(' '-' E ')'"

  header "Expression examples"
  let exprs : List (String × Expr) := [
    ("num",    .num 42),
    ("add",    .add (.num 1) (.num 2)),
    ("mul",    .mul (.num 3) (.num 4)),
    ("neg",    .neg (.num 7)),
    ("nested", .add (.mul (.num 2) (.num 3)) (.neg (.num 1))),
    ("deep",   .mul (.add (.num 1) (.num 2)) (.add (.num 3) (.num 4))),
  ]
  for (name, e) in exprs do
    showExpr name e

  header "Token lists (tokenize)"
  for (name, e) in exprs do
    IO.println s!"  {name}: {repr (tokenize e)}"

  header "Round-trip parse(tokenize(e)) = some (e, [])"
  let mut all_ok := true
  for (name, e) in exprs do
    match parseTokens (tokenize e) with
    | some (e', []) =>
      if e == e' then IO.println s!"  OK  {name}"
      else do IO.println s!"  FAIL {name}: {repr e'}"; all_ok := false
    | r => IO.println s!"  FAIL {name}: {repr r}"; all_ok := false
  if all_ok then IO.println "\n  All round-trips verified!"

  header "String parsing (lex then parse)"
  let strings := [
    "42", "(1+2)", "(3*4)", "(-7)", "((2*3)+(-1))", "((1+2)*(3+4))",
    "x", "(1+)", "(1", "(1+2+3)"
  ]
  for s in strings do
    IO.println s!"  parse {repr s} = {repr (parse s)}"

  header "Verified theorems (all sorry-free)"
  IO.println "  1. roundTrip (e : Expr) :"
  IO.println "       parseTokens (tokenize e) = some (e, [])"
  IO.println "  2. unambiguous_parseTokens :"
  IO.println "       parseTokens ts = some (e1, r1) →"
  IO.println "       parseTokens ts = some (e2, r2) → e1 = e2 ∧ r1 = r2"
  IO.println "  3. parse_tokenize_prefix (e : Expr) (rest) (f) (hf) :"
  IO.println "       parseExprFuel f (tokenize e ++ rest) = some (e, rest)"
  IO.println ""
  IO.println "Axiom check (should be only propext, funext, Classical.choice, Quot.sound):"
  IO.println "  #print axioms Pratt.Proofs.roundTrip"
