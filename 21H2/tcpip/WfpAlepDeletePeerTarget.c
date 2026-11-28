/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x1C01346E0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     Feature_2507380024__private_IsEnabledDeviceUsage @ 0x1C00A8660 (Feature_2507380024__private_IsEnabledDeviceUsage.c)
 *     AleAcquireEndpointLock @ 0x1C01202DC (AleAcquireEndpointLock.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E954 (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013EAF8 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(__int64 a1, unsigned __int16 *a2)
{
  int v2; // edi
  __int16 v4; // ax
  int v6; // eax
  unsigned __int16 v7; // r15
  int v8; // r14d
  __int64 v9; // rbx
  _SLIST_ENTRY *v10; // rcx
  int v11; // r8d
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+30h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+88h] [rbp+38h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp+40h] BYREF

  ListEntry = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v2 = 0;
  v15.Flags = 0;
  v4 = *a2;
  memset(&v14, 0, sizeof(v14));
  if ( v4 == 2 )
  {
    v6 = 4;
  }
  else
  {
    if ( v4 != 23 )
    {
      v11 = -1073741811;
      goto LABEL_12;
    }
    v6 = 8;
  }
  v7 = a2[1];
  v8 = v6 + (_DWORD)a2;
  if ( (unsigned int)Feature_2507380024__private_IsEnabledDeviceUsage() )
  {
    AleAcquireEndpointLock(a1, &v14);
    v2 = 1;
  }
  v9 = WfpAleLookupPeerInformation(a1, *a2, v8, v7, (__int64)&ListEntry);
  if ( !v9 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v15);
    v10 = ListEntry;
    if ( LOBYTE(ListEntry->Next) )
    {
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v15);
      v11 = -1073741275;
LABEL_12:
      v9 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepDeletePeerTarget", v11);
      goto LABEL_13;
    }
    LOBYTE(ListEntry->Next) = 1;
    WfpAlepReleasePeerInformation(v10);
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v15);
  }
LABEL_13:
  if ( (unsigned int)Feature_2507380024__private_IsEnabledDeviceUsage() && v2 )
    AleReleaseEndpointLock(v12, &v14);
  if ( v9 )
    WfpReportError(v9, (int)"WfpAlepDeletePeerTarget");
  return v9;
}
