/*
 * XREFs of ?QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22F0
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22B0 (-QueryGuid@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?QueryGuid@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D24B0 (-QueryGuid@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 *     ??$_QueryVerb@V_lambda_a0b799b44d7b92d0d29e86bdae34d940_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_a0b799b44d7b92d0d29e86bdae34d940_@@@Z @ 0x69A6D620 (--$_QueryVerb@V_lambda_a0b799b44d7b92d0d29e86bdae34d940_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@.c)
 */

int __thiscall CAssocShellElement::QueryGuid(void *this, int a2, uintptr_t StackCookie, int a4)
{
  int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = (int)this;
  if ( (StackCookie & 0x2000000) == 0 )
    return CAssocElement::QueryGuid(a2, StackCookie, HIDWORD(StackCookie), a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_a0b799b44d7b92d0d29e86bdae34d940_>(StackCookie, a2 - 4, &v5, (int)&v5);
}
