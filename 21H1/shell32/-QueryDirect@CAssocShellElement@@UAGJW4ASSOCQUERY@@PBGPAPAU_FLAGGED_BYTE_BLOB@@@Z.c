/*
 * XREFs of ?QueryDirect@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69A6EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_af60ec7a549f4947c7c84aec8e35b9f8_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_af60ec7a549f4947c7c84aec8e35b9f8_@@@Z @ 0x69A6D69A (--$_QueryVerb@V_lambda_af60ec7a549f4947c7c84aec8e35b9f8_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@.c)
 *     ?QueryDirect@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69A6EEC0 (-QueryDirect@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z.c)
 */

int __thiscall CAssocShellElement::QueryDirect(void *this, int a2, uintptr_t StackCookie, _DWORD *a4)
{
  int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = (int)this;
  if ( (StackCookie & 0x2000000) == 0 )
    return CAssocElement::QueryDirect(a2, StackCookie, (WCHAR *)HIDWORD(StackCookie), a4);
  v5 = (int)a4;
  return CAssocShellElement::_QueryVerb<_lambda_af60ec7a549f4947c7c84aec8e35b9f8_>(a2 - 4, &v5, StackCookie, &v5);
}
