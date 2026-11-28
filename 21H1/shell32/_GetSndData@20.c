/*
 * XREFs of _GetSndData@20 @ 0x69A13870
 * Callers:
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall GetSndData(int a1, int a2, _WORD *a3, unsigned int a4, int a5)
{
  int result; // eax
  int v6; // ecx

  result = 0;
  if ( a4 >= 4 )
  {
    *a3 = 1;
    a3[1] = 0;
    v6 = *(_DWORD *)(a2 + 4);
    if ( v6 )
      *(_DWORD *)a3 = *(_DWORD *)(v6 + 218);
    return 4;
  }
  return result;
}
