/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C010A880
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     FsLibPrepareToSendPerfData @ 0x1C010A618 (FsLibPrepareToSendPerfData.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C010ACC4 (FsLibCleanupPeriodicPerfData.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C015FD74 (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // si
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r14
  ULONG_PTR v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // bl
  const GUID *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r10
  __int128 v13; // xmm0
  __int128 v15; // xmm0
  const GUID *v16; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  const GUID *v22[3]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v23[152]; // [rsp+98h] [rbp-70h] BYREF

  v21 = 0LL;
  memset(&v20[8], 0, 32);
  memset(v23, 0, 0x258uLL);
  v0 = 0;
  LOBYTE(v19) = 0;
  memset(v22, 0, sizeof(v22));
  if ( qword_1C0094CE0 )
  {
    v1 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C0094CE0;
  }
  else
  {
    v1 = 0LL;
  }
  v22[0] = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, v22[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C0094C90, 1);
  *(_QWORD *)v20 = v23;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v20) )
    *(_WORD *)(*(_QWORD *)v20 + 2LL) = 600;
  v5 = NtfsInitializeTopLevelIrp((__int64)&v20[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v5);
  v23[4] |= 0x200u;
  while ( 1 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = _InterlockedExchangeAdd64(&qword_1C0095118, 0LL);
    if ( !v7 || MEMORY[0xFFFFF78000000320] < v7 )
      break;
    if ( v7 == _InterlockedCompareExchange64(&qword_1C0095118, 0LL, v7) )
    {
      v23[4] |= 0x400u;
      v0 = 1;
      qword_1C0095120 = v7;
      break;
    }
  }
  v8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C00948A8
    || MEMORY[0xFFFFF78000000014] - qword_1C00948A8 > (__int64)xmmword_1C00948D0 )
  {
    byte_1C00948C8 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C00948B0 > *((__int64 *)&xmmword_1C00948D0 + 1) )
    byte_1C00948C9 = 1;
  if ( MEMORY[0xFFFFF78000000014] - qword_1C00948B8 > qword_1C00948E0 )
    byte_1C00948CA = 1;
  FsLibPrepareToSendPerfData(qword_1C00948A8, (POOL_TYPE)dword_1C009516C);
  NtfsForEachVcb((unsigned int)v23, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v19, 1, 0);
  if ( byte_1C00948C8 )
  {
    qword_1C00948A8 = v8;
    qword_1C00948C0 = v6;
    byte_1C00948C8 = 0;
    if ( !byte_1C00948CB )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C00948CB = 1;
      *(_QWORD *)&xmmword_1C00948D0 = 864000000000LL;
    }
  }
  if ( byte_1C00948C9 )
  {
    qword_1C00948B0 = v8;
    byte_1C00948C9 = 0;
  }
  if ( byte_1C00948CA )
  {
    qword_1C00948B8 = v8;
    byte_1C00948CA = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v9 = _InterlockedExchangeAdd(&dword_1C0094C90, 0);
  NtfsCleanupIrpContext((__int64)v23, 1);
  if ( !(_BYTE)v19 && (v9 & 6) == 0 || byte_1C0094CD4 )
    goto LABEL_31;
  if ( _InterlockedExchange(&dword_1C0094CD0, 0) != 1 )
  {
    if ( (v9 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0094C90, 5);
      v10 = v22[0];
      if ( v22[0] )
      {
        v15 = (__int128)*v22[0];
        goto LABEL_51;
      }
LABEL_52:
      v16 = 0LL;
      qword_1C0094CE0 = 0LL;
      goto LABEL_53;
    }
LABEL_31:
    _InterlockedExchange(&dword_1C0094C90, 0);
    goto LABEL_32;
  }
  v12 = (v9 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C0095110 = MEMORY[0xFFFFF78000000320] - (v12 - 50000000) / (unsigned int)dword_1C0094A50;
  _InterlockedExchange(&dword_1C0094C90, 0);
  if ( v22[0] )
  {
    v13 = (__int128)*v22[0];
    qword_1C0094C98 = (__int64)&xmmword_1C0094CA0;
    xmmword_1C0094CA0 = v13;
  }
  else
  {
    qword_1C0094C98 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v12 - 50000000), 0, (v9 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v9 & 4) == 0 || (_InterlockedExchange(&dword_1C0094C90, 5) & 1) != 0 )
    goto LABEL_32;
  if ( !v22[0] )
    goto LABEL_52;
  v15 = (__int128)*v22[0];
LABEL_51:
  v16 = (const GUID *)&xmmword_1C0094CE8;
  qword_1C0094CE0 = (__int64)&xmmword_1C0094CE8;
  xmmword_1C0094CE8 = v15;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v10, &WORKITEM_QUEUE, v16, v11, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1C0094CB0, CriticalWorkQueue);
LABEL_32:
  if ( v0 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( PoolType == PagedPool && !NtfsMcbCleanupInProgress )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        if ( NtfsMcbCleanupDelayed && !NtfsMcbCleanupInProgress )
        {
          NtfsMcbCleanupInProgress = 1;
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v10, &WORKITEM_COMPLETE, v22[0], v11, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v4);
}
