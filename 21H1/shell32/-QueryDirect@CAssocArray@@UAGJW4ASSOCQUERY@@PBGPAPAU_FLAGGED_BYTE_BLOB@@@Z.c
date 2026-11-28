/*
 * XREFs of ?QueryDirect@CAssocArray@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69C1BB60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_7183f8e88d413a0999f326add8cc641b_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_7183f8e88d413a0999f326add8cc641b_@@@Z @ 0x69C1ADE0 (--$_QueryAllElements@V_lambda_7183f8e88d413a0999f326add8cc641b_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocArray::QueryDirect(CAssocArray *a1, unsigned int a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = a4;
  *a4 = 0;
  return CAssocArray::_QueryAllElements<_lambda_7183f8e88d413a0999f326add8cc641b_>(a1, a2, a3, &v5);
}
