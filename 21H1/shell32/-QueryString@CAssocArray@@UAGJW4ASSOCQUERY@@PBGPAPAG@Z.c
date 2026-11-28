/*
 * XREFs of ?QueryString@CAssocArray@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69C1BC80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@Z @ 0x69C1AF38 (--$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocArray::QueryString(CAssocArray *a1, unsigned int a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = a4;
  *a4 = 0;
  return CAssocArray::_QueryAllElements<_lambda_8a54ffbd384d3bea8090c39921d7bf5c_>(a1, a2, a3, &v5);
}
