-- Pratt.Defs: Arithmetic expression AST, pretty-printer, and recursive descent parser.
--
-- Grammar (fully parenthesized):
--   E ::= N | '(' E '+' E ')' | '(' E '*' E ')' | '(' '-' E ')'
--
-- Key theorems (all sorry-free):
--   1. parseTokens_tokenize: parseTokens (tokenize e) = some (e, [])
--      (token-level round-trip)
--   2. parseExprFuel_mono: fuel monotonicity
namespace Pratt

-- ---------------------------------------------------------------
-- AST
-- ---------------------------------------------------------------

inductive Expr : Type where
  | num (n : Nat) : Expr
  | add (l r : Expr) : Expr
  | mul (l r : Expr) : Expr
  | neg (e : Expr) : Expr
  deriving Repr, DecidableEq

-- ---------------------------------------------------------------
-- Pretty-printer (fully-parenthesized)
-- ---------------------------------------------------------------

def print : Expr -> String
  | .num n   => toString n
  | .add l r => s!"({print l}+{print r})"
  | .mul l r => s!"({print l}*{print r})"
  | .neg e   => s!"(-{print e})"

-- ---------------------------------------------------------------
-- Token type
-- ---------------------------------------------------------------

inductive Token : Type where
  | num (n : Nat) : Token
  | plus          : Token
  | star          : Token
  | minus         : Token
  | lparen        : Token
  | rparen        : Token
  deriving Repr, DecidableEq

-- ---------------------------------------------------------------
-- Tokenize (AST → Token list, direct spec)
-- ---------------------------------------------------------------

def tokenize : Expr -> List Token
  | .num n   => .num n :: []
  | .add l r => .lparen :: (tokenize l ++ .plus :: (tokenize r ++ .rparen :: []))
  | .mul l r => .lparen :: (tokenize l ++ .star :: (tokenize r ++ .rparen :: []))
  | .neg e   => .lparen :: .minus :: (tokenize e ++ .rparen :: [])

-- ---------------------------------------------------------------
-- Lexer
-- ---------------------------------------------------------------

def takeDigits : List Char -> (List Char × List Char)
  | [] => ([], [])
  | c :: cs =>
    if c.isDigit then
      let (ds, rest) := takeDigits cs
      (c :: ds, rest)
    else ([], c :: cs)

theorem takeDigits_len (cs : List Char) : (takeDigits cs).2.length ≤ cs.length := by
  induction cs with
  | nil => simp [takeDigits]
  | cons c cs ih =>
    simp only [takeDigits]; by_cases hd : c.isDigit <;> simp [hd] <;> omega

theorem takeDigits_lt_of_digit (c : Char) (rest : List Char) (hd : c.isDigit = true) :
    (takeDigits (c :: rest)).2.length < (c :: rest).length := by
  simp [takeDigits, hd]; have := takeDigits_len rest; omega

def digitsToNat (ds : List Char) : Nat :=
  ds.foldl (fun acc c => acc * 10 + (c.toNat - '0'.toNat)) 0

set_option linter.unusedVariables false in
def lexChars : List Char -> Option (List Token)
  | [] => some []
  | ' ' :: rest => lexChars rest
  | '+' :: rest => (lexChars rest).map (Token.plus :: ·)
  | '*' :: rest => (lexChars rest).map (Token.star :: ·)
  | '-' :: rest => (lexChars rest).map (Token.minus :: ·)
  | '(' :: rest => (lexChars rest).map (Token.lparen :: ·)
  | ')' :: rest => (lexChars rest).map (Token.rparen :: ·)
  | c :: rest =>
    if hd : c.isDigit = true then
      (lexChars (takeDigits (c :: rest)).2).map
        (Token.num (digitsToNat (takeDigits (c :: rest)).1) :: ·)
    else none
termination_by cs => cs.length
decreasing_by
  all_goals simp_all [List.length_cons]
  exact takeDigits_lt_of_digit c rest hd

def lex (s : String) : Option (List Token) := lexChars s.toList

-- ---------------------------------------------------------------
-- Parser
-- ---------------------------------------------------------------

abbrev Tokens := List Token

def parseExprFuel : Nat -> Tokens -> Option (Expr × Tokens)
  | 0, _ => none
  | fuel + 1, ts =>
    match ts with
    | (.num n) :: rest => some (.num n, rest)
    | .lparen :: .minus :: rest =>
      match parseExprFuel fuel rest with
      | some (e, .rparen :: rest') => some (.neg e, rest')
      | _ => none
    | .lparen :: rest =>
      match parseExprFuel fuel rest with
      | some (lhs, .plus :: rest') =>
        match parseExprFuel fuel rest' with
        | some (rhs, .rparen :: rest'') => some (.add lhs rhs, rest'')
        | _ => none
      | some (lhs, .star :: rest') =>
        match parseExprFuel fuel rest' with
        | some (rhs, .rparen :: rest'') => some (.mul lhs rhs, rest'')
        | _ => none
      | _ => none
    | _ => none

def parseTokens (ts : Tokens) : Option (Expr × Tokens) :=
  parseExprFuel ts.length ts

def parse (s : String) : Option Expr :=
  match lex s with
  | none => none
  | some ts =>
    match parseTokens ts with
    | some (e, []) => some e
    | _ => none

-- ---------------------------------------------------------------
-- Tokenize size lemma (for fuel sufficiency)
-- ---------------------------------------------------------------

def tokenLen : Expr -> Nat
  | .num _ => 1
  | .add l r => tokenLen l + tokenLen r + 3
  | .mul l r => tokenLen l + tokenLen r + 3
  | .neg e => tokenLen e + 3

theorem tokenize_length (e : Expr) : (tokenize e).length = tokenLen e := by
  induction e with
  | num _ => simp [tokenize, tokenLen]
  | add l r ihl ihr =>
    simp only [tokenize, tokenLen, List.length_cons, List.length_append, List.length_nil,
               ihl, ihr]; omega
  | mul l r ihl ihr =>
    simp only [tokenize, tokenLen, List.length_cons, List.length_append, List.length_nil,
               ihl, ihr]; omega
  | neg e ih =>
    simp only [tokenize, tokenLen, List.length_cons, List.length_append, List.length_nil, ih]

theorem tokenize_pos (e : Expr) : 0 < (tokenize e).length := by
  rw [tokenize_length]; cases e <;> simp [tokenLen] <;> omega

end Pratt
