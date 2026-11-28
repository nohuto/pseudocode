/*
 * XREFs of ?WaitForHomeGroupMachineToWake@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804A4C54
 * Callers:
 *     ?_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z @ 0x180364B20 (-_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WaitForHomeGroupMachineToWake(
        __int64 a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v4; // r9
  int Error; // ebx
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 pData; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-30h]

  *(_OWORD *)pv = 0LL;
  v10 = -2147467259;
  pData = a1;
  v4 = -1LL;
  do
    ++v4;
  while ( a3[v4] );
  Error = _AllocStringWorker<CTCoAllocPolicy>(a1, (__int64)a2, a3, v4, v7, (char **)&pv[1]);
  if ( Error >= 0 )
  {
    Error = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)pv);
    if ( Error >= 0 )
    {
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave, &pData, 0x208u, s_SyncShowWakeFlyout)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = v10;
      }
    }
  }
  CoTaskMemFree(pv[0]);
  CoTaskMemFree(pv[1]);
  return (unsigned int)Error;
}
