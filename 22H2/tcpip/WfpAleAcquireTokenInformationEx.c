/*
 * XREFs of WfpAleAcquireTokenInformationEx @ 0x1C00A5ED0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0012678 (WfpAlepLookupTokenInformation.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C009E640 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationEx(unsigned __int8 *a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  unsigned int v4; // r10d
  __int64 v5; // rbx
  __int64 v6; // rcx
  struct _LOCK_STATE_EX v8; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR v9; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **p_Blink; // [rsp+48h] [rbp+20h]

  v9 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpUpdateHash(a1, 8u, &v9);
  WfpUpdateHash(a1 + 8, v4, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v8);
  v5 = WfpAlepLookupTokenInformation((__int64)a1, &v9, a2);
  if ( !v5 )
  {
    p_Blink = &(*a2)[1].Linkage.Blink;
    if ( !WfpAleIncrementWaitRefEx((__int64)p_Blink, 1) )
    {
      *a2 = 0LL;
      v5 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleAcquireTokenInformationEx", -1073741275);
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  return v5;
}
