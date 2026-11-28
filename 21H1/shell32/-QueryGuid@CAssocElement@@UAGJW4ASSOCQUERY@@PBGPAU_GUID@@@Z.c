/*
 * XREFs of ?QueryGuid@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D24B0
 * Callers:
 *     ?QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D22F0 (-QueryGuid@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@Z @ 0x698D24EE (--$_QuerySourceAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocElement::QueryGuid(int a1, int a2, int a3, unsigned int *a4)
{
  _DWORD v5[2]; // [esp+8h] [ebp-8h] BYREF

  v5[1] = a4;
  *a4 = GUID_NULL.Data1;
  v5[0] = a1 - 4;
  a4[1] = *(_DWORD *)&GUID_NULL.Data2;
  a4[2] = *(_DWORD *)GUID_NULL.Data4;
  a4[3] = *(_DWORD *)&GUID_NULL.Data4[4];
  return CAssocElement::_QuerySourceAny<_lambda_969ed4802e3b67bc7888573d985ccbd3_>(4456448, a2, a3, v5);
}
