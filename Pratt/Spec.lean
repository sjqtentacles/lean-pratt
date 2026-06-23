-- Pratt.Spec: Specification predicates for the parser/printer round-trip.
import Pratt.Defs
namespace Pratt.Spec

open Pratt

/-- The parse/print round-trip (via token list). -/
def roundTripSpec (e : Expr) : Prop :=
  parseTokens (tokenize e) = some (e, [])

/-- Unambiguity: parsing a token list gives at most one result. -/
def unambiguous : Prop :=
  forall (ts : Tokens) (e1 e2 : Expr) (r1 r2 : Tokens),
    parseTokens ts = some (e1, r1) ->
    parseTokens ts = some (e2, r2) ->
    e1 = e2 /\ r1 = r2

end Pratt.Spec
