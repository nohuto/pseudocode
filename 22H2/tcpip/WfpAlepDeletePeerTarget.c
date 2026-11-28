/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x1C0132DE0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0045A28 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleLookupPeerInformation @ 0x1C013D020 (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013D2B8 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(__int64 a1, unsigned __int16 *a2)
{
  int v3; // edx
  int v4; // eax
  __int64 v5; // rbx
  _SLIST_ENTRY *v6; // rcx
  int v7; // r8d
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp+18h] BYREF

  ListEntry = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v3 = *a2;
  v9.Flags = 0;
  if ( (_WORD)v3 == 2 )
  {
    v4 = 4;
  }
  else
  {
    if ( (_WORD)v3 != 23 )
    {
      v7 = -1073741811;
      goto LABEL_10;
    }
    v4 = 8;
  }
  v5 = WfpAleLookupPeerInformation(a1, v3, v4 + (int)a2, a2[1], (__int64)&ListEntry);
  if ( v5 )
  {
LABEL_11:
    WfpReportError(v5, (int)"WfpAlepDeletePeerTarget");
    return v5;
  }
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  v6 = ListEntry;
  if ( !LOBYTE(ListEntry->Next) )
  {
    LOBYTE(ListEntry->Next) = 1;
    WfpAlepReleasePeerInformation(v6);
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
    return v5;
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  v7 = -1073741275;
LABEL_10:
  v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepDeletePeerTarget", v7);
  if ( v5 )
    goto LABEL_11;
  return v5;
}
