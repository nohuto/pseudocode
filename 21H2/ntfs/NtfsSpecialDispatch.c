/*
 * XREFs of NtfsSpecialDispatch @ 0x1C019E210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C0168550 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(_DWORD *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r12
  int v4; // ebx
  _OWORD *v5; // rax
  const GUID **v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdi
  struct _FAST_MUTEX *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-C8h]
  _DWORD *v18; // [rsp+38h] [rbp-B0h]
  __int64 (__fastcall *v19)(int); // [rsp+48h] [rbp-A0h]
  __int64 v20; // [rsp+60h] [rbp-88h]
  __int64 v21; // [rsp+68h] [rbp-80h]
  ULONG_PTR v22; // [rsp+78h] [rbp-70h]
  _BYTE v23[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-40h]
  const GUID *v25[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = (__int64)a1;
  v18 = a1;
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  memset(v25, 0, sizeof(v25));
  KeEnterCriticalRegion();
  do
  {
    v3 = *(_QWORD *)(v1 + 96);
    v19 = *(__int64 (__fastcall **)(int))(v1 + 200);
    v20 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v4 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v5 = *(_OWORD **)(v1 + 112);
    if ( v5 )
    {
      *(_OWORD *)&v25[1] = *v5;
      v25[0] = (const GUID *)&v25[1];
      v6 = &v25[1];
    }
    else
    {
      v25[0] = 0LL;
      v6 = 0LL;
    }
    v21 = IoSetActivityIdThread(v6, v2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v17) = v4;
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, v25[0], v8, v17);
    }
    if ( (char *)v19 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v22 = NtfsInitializeTopLevelIrp((__int64)v23, 3, v3);
    NtfsUpdateIrpContextWithTopLevel(v1, v22);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v19)(v1, v20);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)v18, 0LL, 0, v9, 1);
    v18[3] &= ~0x10000u;
    NtfsAcquireExclusiveVcb((__int64)v18, v3, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
    NtfsReleaseVcbCheckDelete(v18, v3);
    NtfsCleanupIrpContext((__int64)v18, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v17) = v4;
      McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_COMPLETE, v25[0], v11, v17);
    }
    IoClearActivityIdThread(v21);
    if ( v19 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00974C8);
      v15 = qword_1C0097500;
      if ( (__int64 *)qword_1C0097500 == &qword_1C0097500 )
      {
        v1 = 0LL;
        v18 = 0LL;
        --dword_1C0097530;
      }
      else
      {
        v16 = *(_QWORD *)qword_1C0097500;
        if ( *(__int64 **)(qword_1C0097500 + 8) != &qword_1C0097500 || *(_QWORD *)(v16 + 8) != qword_1C0097500 )
LABEL_26:
          __fastfail(3u);
        qword_1C0097500 = *(_QWORD *)qword_1C0097500;
        *(_QWORD *)(v16 + 8) = &qword_1C0097500;
        v1 = v15 - 144;
        v18 = (_DWORD *)v1;
        --dword_1C0097538;
      }
      v13 = &stru_1C00974C8;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v12 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v18 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v14 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v14 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_26;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v14 + 8) = &NtfsScavengerWorkList;
        v1 = v12 - 144;
        v18 = (_DWORD *)v1;
      }
      v13 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v13);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
