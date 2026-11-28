/*
 * XREFs of ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18045C374
 * Callers:
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800E9EF0 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800EA04C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800E9558 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 */

void __fastcall _TerminateControl(HANDLE *a1, LPWSTR *ppsz)
{
  HICON v4; // rcx

  v4 = (HICON)ppsz[5];
  if ( v4 )
  {
    DestroyIcon(v4);
    ppsz[5] = 0LL;
  }
  g_pfn_Str_SetPtrW(ppsz, 0LL);
  g_pfn_Str_SetPtrW(ppsz + 1, 0LL);
  g_pfn_Str_SetPtrW(ppsz + 2, 0LL);
  CPL_CallEntry(a1, 0LL, 6u, *((int *)ppsz + 8), (__int64)ppsz[3]);
}
