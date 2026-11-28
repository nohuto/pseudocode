/*
 * XREFs of ?QueryDword@CAssocArray@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x69C1BB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_2392555d1ba2be779b5a17caf4afdab3_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_2392555d1ba2be779b5a17caf4afdab3_@@@Z @ 0x69C1AC88 (--$_QueryAllElements@V_lambda_2392555d1ba2be779b5a17caf4afdab3_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocArray::QueryDword(CAssocArray *a1, unsigned int a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = a4;
  *a4 = 0;
  return CAssocArray::_QueryAllElements<_lambda_2392555d1ba2be779b5a17caf4afdab3_>(a1, a2, a3, &v5);
}
