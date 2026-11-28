/*
 * XREFs of NtfsSpecialDispatch @ 0x1C01857D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F0BC (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C0163BD0 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r12
  int v3; // ebx
  _OWORD *v4; // rax
  const GUID **v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdi
  struct _FAST_MUTEX *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-B0h]
  __int64 (__fastcall *v18)(int); // [rsp+48h] [rbp-A0h]
  __int64 v19; // [rsp+60h] [rbp-88h]
  __int64 v20; // [rsp+68h] [rbp-80h]
  ULONG_PTR v21; // [rsp+78h] [rbp-70h]
  _BYTE v22[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-40h]
  const GUID *v24[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = a1;
  v17 = a1;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  KeEnterCriticalRegion();
  do
  {
    v2 = *(_QWORD *)(v1 + 96);
    v18 = *(__int64 (__fastcall **)(int))(v1 + 200);
    v19 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v3 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v4 = *(_OWORD **)(v1 + 112);
    if ( v4 )
    {
      *(_OWORD *)&v24[1] = *v4;
      v24[0] = (const GUID *)&v24[1];
      v5 = &v24[1];
    }
    else
    {
      v24[0] = 0LL;
      v5 = 0LL;
    }
    v20 = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v16) = v3;
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v24[0], v7, v16);
    }
    if ( (char *)v18 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v21 = NtfsInitializeTopLevelIrp((__int64)v22, 3, v2);
    NtfsUpdateIrpContextWithTopLevel(v1, v21);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v18)(v1, v19);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(v17, 0LL, 0, v8, 1);
    *(_DWORD *)(v17 + 12) &= ~0x10000u;
    NtfsAcquireExclusiveVcb(v17, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 280));
    NtfsReleaseVcbCheckDelete(v17, v2);
    NtfsCleanupIrpContext(v17, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v16) = v3;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v24[0], v10, v16);
    }
    IoClearActivityIdThread(v20);
    if ( v18 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C0094EC8);
      v14 = qword_1C0094F00;
      if ( (__int64 *)qword_1C0094F00 == &qword_1C0094F00 )
      {
        v1 = 0LL;
        v17 = 0LL;
        --dword_1C0094F30;
      }
      else
      {
        v15 = *(_QWORD *)qword_1C0094F00;
        if ( *(__int64 **)(qword_1C0094F00 + 8) != &qword_1C0094F00 || *(_QWORD *)(v15 + 8) != qword_1C0094F00 )
LABEL_26:
          __fastfail(3u);
        qword_1C0094F00 = *(_QWORD *)qword_1C0094F00;
        *(_QWORD *)(v15 + 8) = &qword_1C0094F00;
        v1 = v14 - 144;
        v17 = v1;
        --dword_1C0094F38;
      }
      v12 = &stru_1C0094EC8;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v11 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v17 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v13 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v13 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_26;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v13 + 8) = &NtfsScavengerWorkList;
        v1 = v11 - 144;
        v17 = v1;
      }
      v12 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v12);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
