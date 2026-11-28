/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C015CD40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C015D184 (FsLibCleanupPeriodicPerfData.c)
 *     FsLibPrepareToSendPerfData @ 0x1C015D2F4 (FsLibPrepareToSendPerfData.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C015D550 (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  __int64 v0; // rdx
  char v1; // si
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r14
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // bl
  const GUID *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  __int128 v14; // xmm0
  __int128 v16; // xmm0
  const GUID *v17; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h]
  const GUID *v23[3]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v24[152]; // [rsp+98h] [rbp-70h] BYREF

  v22 = 0LL;
  memset(&v21[8], 0, 32);
  memset(v24, 0, 0x258uLL);
  v1 = 0;
  LOBYTE(v20) = 0;
  memset(v23, 0, sizeof(v23));
  if ( qword_1C00972E0 )
  {
    v2 = (const GUID *)&v23[1];
    *(_OWORD *)&v23[1] = *(_OWORD *)qword_1C00972E0;
  }
  else
  {
    v2 = 0LL;
  }
  v23[0] = v2;
  v5 = IoSetActivityIdThread(v2, v0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v3, &WORKITEM_START, v23[0], v4, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C0097290, 1);
  *(_QWORD *)v21 = v24;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v21) )
    *(_WORD *)(*(_QWORD *)v21 + 2LL) = 600;
  v6 = NtfsInitializeTopLevelIrp((__int64)&v21[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v6);
  v24[4] |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C0097718, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C0097718, 0LL, v8) )
    {
      v24[4] |= 0x400u;
      v1 = 1;
      qword_1C0097720 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0096EA8
    || MEMORY[0xFFFFF78000000014] - qword_1C0096EA8 > (__int64)xmmword_1C0096ED0 )
  {
    byte_1C0096EC8 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0096EB0 > *((__int64 *)&xmmword_1C0096ED0 + 1) )
    byte_1C0096EC9 = 1;
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0096EB8 > qword_1C0096EE0 )
    byte_1C0096ECA = 1;
  FsLibPrepareToSendPerfData(qword_1C0096EA8, (unsigned int)dword_1C009776C);
  NtfsForEachVcb(
    (__int64)v24,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckpointAllVolumesWorker,
    (__int64)&v20,
    1,
    0);
  if ( byte_1C0096EC8 )
  {
    qword_1C0096EA8 = v9;
    qword_1C0096EC0 = v7;
    byte_1C0096EC8 = 0;
    if ( !byte_1C0096ECB )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0096ECB = 1;
      *(_QWORD *)&xmmword_1C0096ED0 = 864000000000LL;
    }
  }
  if ( byte_1C0096EC9 )
  {
    qword_1C0096EB0 = v9;
    byte_1C0096EC9 = 0;
  }
  if ( byte_1C0096ECA )
  {
    qword_1C0096EB8 = v9;
    byte_1C0096ECA = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v10 = _InterlockedExchangeAdd(&dword_1C0097290, 0);
  NtfsCleanupIrpContext((__int64)v24, 1);
  if ( !(_BYTE)v20 && (v10 & 6) == 0 || byte_1C00972D4 )
    goto LABEL_31;
  if ( _InterlockedExchange(&dword_1C00972D0, 0) != 1 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0097290, 5);
      v11 = v23[0];
      if ( v23[0] )
      {
        v16 = (__int128)*v23[0];
        goto LABEL_51;
      }
LABEL_52:
      v17 = 0LL;
      qword_1C00972E0 = 0LL;
      goto LABEL_53;
    }
LABEL_31:
    _InterlockedExchange(&dword_1C0097290, 0);
    goto LABEL_32;
  }
  v13 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C0097710 = MEMORY[0xFFFFF78000000320] - (v13 - 50000000) / (unsigned int)dword_1C0097050;
  _InterlockedExchange(&dword_1C0097290, 0);
  if ( v23[0] )
  {
    v14 = (__int128)*v23[0];
    qword_1C0097298 = (__int64)&xmmword_1C00972A0;
    xmmword_1C00972A0 = v14;
  }
  else
  {
    qword_1C0097298 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v13 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C0097290, 5) & 1) != 0 )
    goto LABEL_32;
  if ( !v23[0] )
    goto LABEL_52;
  v16 = (__int128)*v23[0];
LABEL_51:
  v17 = (const GUID *)&xmmword_1C00972E8;
  qword_1C00972E0 = (__int64)&xmmword_1C00972E8;
  xmmword_1C00972E8 = v16;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v11, &WORKITEM_QUEUE, v17, v12, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1C00972B0, CriticalWorkQueue);
LABEL_32:
  if ( v1 )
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
    McTemplateK0pq_EtwWriteTransfer((__int64)v11, &WORKITEM_COMPLETE, v23[0], v12, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v5);
}
