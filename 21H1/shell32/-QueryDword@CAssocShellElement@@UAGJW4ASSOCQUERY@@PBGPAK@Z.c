/*
 * XREFs of ?QueryDword@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x69A6EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryDword@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x698D25E0 (-QueryDword@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z.c)
 *     ??$_QueryVerb@V_lambda_1e9dda24c454b0198626682c4ab16183_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_1e9dda24c454b0198626682c4ab16183_@@@Z @ 0x69A6D5A6 (--$_QueryVerb@V_lambda_1e9dda24c454b0198626682c4ab16183_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@.c)
 */

int __thiscall CAssocShellElement::QueryDword(void *this, int a2, uintptr_t StackCookie, _DWORD *a4)
{
  int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = (int)this;
  if ( (StackCookie & 0x2000000) == 0 )
    return CAssocElement::QueryDword(a2, StackCookie, SHIDWORD(StackCookie), a4);
  v5 = (int)a4;
  return CAssocShellElement::_QueryVerb<_lambda_1e9dda24c454b0198626682c4ab16183_>(a2 - 4, &v5, StackCookie, &v5);
}
