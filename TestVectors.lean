import Pratt.Defs

open Pratt

-- ---------------------------------------------------------------
-- Quick evaluation checks (not proof-carrying, just sanity)
-- ---------------------------------------------------------------

#eval tokenize (.num 5)
-- [Token.num 5]

#eval tokenize (.add (.num 1) (.num 2))
-- [Token.lparen, Token.num 1, Token.plus, Token.num 2, Token.rparen]

#eval tokenize (.mul (.num 3) (.neg (.num 4)))
-- [Token.lparen, Token.num 3, Token.star, Token.lparen, Token.minus, Token.num 4, Token.rparen, Token.rparen]

#eval parseTokens (tokenize (.add (.num 1) (.num 2)))
-- some (Expr.add (Expr.num 1) (Expr.num 2), [])

#eval parseTokens (tokenize (.mul (.num 3) (.neg (.num 4))))
-- some (Expr.mul (Expr.num 3) (Expr.neg (Expr.num 4)), [])

#eval lex "(1+2)"
-- some [Token.lparen, Token.num 1, Token.plus, Token.num 2, Token.rparen]

#eval parse "(1+2)"
-- some (Expr.add (Expr.num 1) (Expr.num 2))

#eval parse "((2*3)+(-1))"
-- some (Expr.add (Expr.mul (Expr.num 2) (Expr.num 3)) (Expr.neg (Expr.num 1)))

#eval parse "invalid"
-- none

#eval print (.add (.mul (.num 2) (.num 3)) (.neg (.num 1)))
-- "((2*3)+(-1))"

-- Round-trip: parse (print e) ≈ some e  (via tokenize)
-- (The formal theorem is in Proofs.lean)
#eval let e := .add (.mul (.num 2) (.num 3)) (.neg (.num 1))
      parseTokens (tokenize e)
-- some (Expr.add ..., [])
