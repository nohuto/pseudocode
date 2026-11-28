/*
 * XREFs of ?QueryObject@CAssocArray@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69C1BC40
 * Callers:
 *     ?GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z @ 0x69C1B740 (-GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_QueryAllElements@V_lambda_9032b440d03cdcf6ff369de4ea607f9b_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_9032b440d03cdcf6ff369de4ea607f9b_@@@Z @ 0x69C1B090 (--$_QueryAllElements@V_lambda_9032b440d03cdcf6ff369de4ea607f9b_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocArray::QueryObject(CAssocArray *a1, unsigned int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD v6[5]; // [esp+8h] [ebp-14h] BYREF

  *a5 = 0;
  v6[0] = *a4;
  v6[1] = a4[1];
  v6[2] = a4[2];
  v6[3] = a4[3];
  v6[4] = a5;
  return CAssocArray::_QueryAllElements<_lambda_9032b440d03cdcf6ff369de4ea607f9b_>(a1, a2, a3, (int)v6);
}
