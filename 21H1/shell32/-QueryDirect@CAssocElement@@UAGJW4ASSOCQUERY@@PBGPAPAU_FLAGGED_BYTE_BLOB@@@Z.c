/*
 * XREFs of ?QueryDirect@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69A6EEC0
 * Callers:
 *     ?QueryDirect@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69A6EEF0 (-QueryDirect@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_47a5f98108c136e3a375816d38dddc14_@@@Z @ 0x69A6D3C4 (--$_QuerySourceAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocElement::QueryDirect(int a1, int a2, WCHAR *a3, _DWORD *a4)
{
  _DWORD v5[2]; // [esp+4h] [ebp-8h] BYREF

  *a4 = 0;
  v5[0] = a1 - 4;
  v5[1] = a4;
  return CAssocElement::_QuerySourceAny<_lambda_47a5f98108c136e3a375816d38dddc14_>((void *)(a1 - 4), a1 - 4, a2, a3, v5);
}
