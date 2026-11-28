/*
 * XREFs of ?QueryDword@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x698D25E0
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x69A6EF30 (-QueryDword@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_485d0727f973e0f1605f367d227996dc_@@@Z @ 0x698D2614 (--$_QuerySourceAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocElement::QueryDword(int a1, int a2, int a3, _DWORD *a4)
{
  _DWORD v5[2]; // [esp+4h] [ebp-8h] BYREF

  *a4 = 0;
  v5[0] = a1 - 4;
  v5[1] = a4;
  return CAssocElement::_QuerySourceAny<_lambda_485d0727f973e0f1605f367d227996dc_>(786432, a2, a3, v5);
}
