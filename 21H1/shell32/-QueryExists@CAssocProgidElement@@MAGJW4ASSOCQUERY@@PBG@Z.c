/*
 * XREFs of ?QueryExists@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6EFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F010 (-QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 */

int __stdcall CAssocProgidElement::QueryExists(_BYTE *a1, int a2, int a3)
{
  switch ( a2 )
  {
    case 131078:
      return a1[697] == 0;
    case 131079:
      return !a1[697] && !a1[696];
    case 131092:
      return a1[168] != 0;
  }
  return CAssocShellElement::QueryExists(a1, a2, a3);
}
