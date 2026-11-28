/*
 * XREFs of ?QueryStringNoDelegate@CAssocProgidElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F400
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C76C (-_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F430 (-QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 */

int __thiscall CAssocProgidElement::QueryStringNoDelegate(void *this, int a2, int a3, char **a4)
{
  int result; // eax

  result = CAssocShellElement::QueryStringNoDelegate(a2, a3, a4);
  if ( result < 0 )
    return CAssocProgidElement::_QueryStringFallback((int)this, a2, a3, a4);
  return result;
}
