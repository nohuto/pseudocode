/*
 * XREFs of _GetMseData@20 @ 0x69A12F70
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     <none>
 */

int __stdcall GetMseData(int a1, int a2, _WORD *a3, unsigned int a4, int a5)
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
      *(_DWORD *)a3 = *(_DWORD *)(v6 + 214);
    return 4;
  }
  return result;
}
