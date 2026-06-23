import Pratt.Defs
import Pratt.Spec
import Pratt.Proofs

open Pratt Pratt.Proofs

def checkEq (desc : String) (a b : String) : IO Unit := do
  if a == b then IO.println s!"PASS  {desc}"
  else
    IO.println s!"FAIL  {desc}: got {a}, expected {b}"
    throw (IO.userError s!"test failed: {desc}")

def main : IO Unit := do
  -- Pretty-printer tests
  checkEq "print num"       (print (.num 5))           "5"
  checkEq "print add"       (print (.add (.num 1) (.num 2)))  "(1+2)"
  checkEq "print mul"       (print (.mul (.num 3) (.num 4)))  "(3*4)"
  checkEq "print neg"       (print (.neg (.num 7)))    "(-7)"
  checkEq "print nested"    (print (.add (.mul (.num 2) (.num 3)) (.neg (.num 1)))) "((2*3)+(-1))"

  -- Tokenize tests
  checkEq "tokenize num"    (toString (repr (tokenize (.num 5)))) "[Pratt.Token.num 5]"
  checkEq "tokenize length" (toString (tokenize (.add (.num 1) (.num 2))).length) "5"

  -- Round-trip via tokens: parse(tokenize(e)) = some (e, [])
  let e1 : Expr := .num 42
  let e2 : Expr := .add (.num 1) (.num 2)
  let e3 : Expr := .mul (.num 3) (.neg (.num 4))
  let e4 : Expr := .add (.mul (.num 2) (.num 3)) (.neg (.num 1))

  let check_rt (name : String) (e : Expr) : IO Unit := do
    match parseTokens (tokenize e) with
    | some (e', []) =>
      if e == e' then IO.println s!"PASS  roundtrip {name}"
      else IO.println s!"FAIL  roundtrip {name}: got {repr e'}"
    | r => IO.println s!"FAIL  roundtrip {name}: got {repr r}"

  check_rt "num"    e1
  check_rt "add"    e2
  check_rt "mul*neg" e3
  check_rt "nested"  e4

  -- Full string parse tests
  let check_parse (name : String) (s : String) (expected : String) : IO Unit := do
    checkEq s!"parse {name}" (toString (repr (parse s))) expected

  check_parse "42"            "42"            "some (Pratt.Expr.num 42)"
  check_parse "(1+2)"         "(1+2)"         "some (Pratt.Expr.add (Pratt.Expr.num 1) (Pratt.Expr.num 2))"
  check_parse "(3*4)"         "(3*4)"         "some (Pratt.Expr.mul (Pratt.Expr.num 3) (Pratt.Expr.num 4))"
  check_parse "(-7)"          "(-7)"          "some (Pratt.Expr.neg (Pratt.Expr.num 7))"
  check_parse "invalid"       "x"             "none"
  check_parse "partial"       "(1+)"          "none"

  IO.println "All tests passed."
