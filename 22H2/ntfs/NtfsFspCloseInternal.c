/*
 * XREFs of NtfsFspCloseInternal @ 0x1C010B670
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsFspClose @ 0x1C010A510 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0232B70 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C024FDB0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C00067B0 (NtfsQueueClose.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRemoveClose @ 0x1C000EE60 (NtfsRemoveClose.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r15
  _QWORD *v9; // rax
  __int64 v10; // rsi
  _OWORD *v11; // rcx
  const GUID *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r14
  __int64 v16; // r15
  int v17; // r12d
  char v18; // r13
  int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // r9
  NTSTATUS v22; // ebx
  bool v23; // sf
  int v24; // edi
  NTSTATUS v25; // ebx
  bool v26; // sf
  __int64 v27; // rcx
  __int64 v28; // r9
  NTSTATUS v29; // ebx
  __int64 v30; // [rsp+20h] [rbp-138h]
  __int64 v31; // [rsp+20h] [rbp-138h]
  __int64 v32; // [rsp+20h] [rbp-138h]
  char v34; // [rsp+51h] [rbp-107h]
  char v35[2]; // [rsp+52h] [rbp-106h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v37; // [rsp+58h] [rbp-100h]
  char v38; // [rsp+60h] [rbp-F8h]
  char v39; // [rsp+61h] [rbp-F7h]
  char v40; // [rsp+68h] [rbp-F0h]
  char v41; // [rsp+70h] [rbp-E8h]
  _DWORD *v42; // [rsp+78h] [rbp-E0h] BYREF
  int v43; // [rsp+80h] [rbp-D8h]
  __int64 v44; // [rsp+88h] [rbp-D0h]
  _WORD *v45; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v48; // [rsp+A8h] [rbp-B0h]
  _QWORD *v49; // [rsp+B0h] [rbp-A8h]
  __int64 v50; // [rsp+B8h] [rbp-A0h]
  __int64 v51; // [rsp+C0h] [rbp-98h]
  __int64 v52; // [rsp+C8h] [rbp-90h]
  _BYTE v53[32]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-60h]
  const GUID *v55[3]; // [rsp+100h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a2;
  v44 = a2;
  v41 = a3;
  v52 = a2;
  v40 = a4;
  v37 = a5;
  memset(v53, 0, sizeof(v53));
  v54 = 0LL;
  v46 = 0LL;
  Status = 0;
  v34 = 0;
  v35[0] = 0;
  memset(v55, 0, sizeof(v55));
  KeEnterCriticalRegion();
  if ( a1 )
  {
    v42 = a1;
  }
  else
  {
    v42 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v42);
    a1 = v42;
    if ( !v42 )
    {
      KeAcquireGuardedMutex(&stru_1C0095170);
      v34 = 1;
      a1 = qword_1C00951A8;
      v42 = qword_1C00951A8;
      v45 = qword_1C00951A8;
      if ( qword_1C00951A8 )
        memset(qword_1C00951A8, 0, 0x1F0uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v45) )
        v45[1] = 600;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v38 = a3 == 0;
  v48 = NtfsInitializeTopLevelIrp((__int64)v53, 1, v7);
  do
  {
    v9 = NtfsRemoveClose(v7, v38, v5, v37, v35);
    v10 = (__int64)v9;
    v49 = v9;
    if ( !v9 )
      break;
    v11 = (_OWORD *)v9[4];
    if ( v11 )
    {
      *(_OWORD *)&v55[1] = *v11;
      v12 = (const GUID *)&v55[1];
    }
    else
    {
      v12 = 0LL;
    }
    v55[0] = v12;
    v47 = IoSetActivityIdThread(v12);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v30) = 2;
      McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_START, v55[0], v14, v30);
    }
    v15 = *(_QWORD *)(v10 + 56);
    v50 = v15;
    v46 = *(_QWORD *)(v10 + 64);
    v16 = *(_QWORD *)(v10 + 72);
    v51 = v16;
    v17 = *(unsigned __int8 *)(v10 + 80);
    v43 = v17;
    v18 = *(_BYTE *)(v10 + 81);
    v39 = v18;
    a1[1] &= 0xDE6B4008;
    a1[2] &= ~1u;
    a1[1] |= 0x400u;
    a1[3] |= 0x41u;
    if ( v35[0] )
      a1[4] |= 0x8000u;
    else
      a1[4] &= ~0x8000u;
    v19 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v48);
      if ( v19 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v19);
      v19 = NtfsCommonClose((__int64)a1, v15, *(_QWORD *)(v15 + 168), v44, &v46, v16, v17, v18, 1);
      Status = v19;
      if ( (v19 == -1073741432 || v19 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        v25 = Status;
        if ( !NtfsStatusDebugFlags || Status == 294 )
          goto LABEL_53;
        v26 = Status < 0;
        if ( Status )
        {
          if ( (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v42, (unsigned int)Status, 525217LL);
          }
LABEL_53:
          v26 = v25 < 0;
        }
        NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, v25, 0LL, !v26);
        if ( v34 )
          KeReleaseGuardedMutex(&stru_1C0095170);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        {
          LODWORD(v32) = 2;
          McTemplateK0pq_EtwWriteTransfer(v27, &WORKITEM_COMPLETE, v55[0], v28, v32);
        }
        IoClearActivityIdThread(v47);
        NtfsQueueClose(0LL, v10, 0);
        KeLeaveCriticalRegion();
        v29 = Status;
        if ( NtfsStatusDebugFlags
          && Status != 294
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 525244LL);
        }
        ExRaiseStatus(v29);
      }
    }
    while ( v19 == -1073741432 || v19 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v31) = 2;
      McTemplateK0pq_EtwWriteTransfer(v20, &WORKITEM_COMPLETE, v55[0], v21, v31);
    }
    IoClearActivityIdThread(v47);
    ++dword_1C00ADFDC;
    if ( ExQueryDepthSList(&NtfsCloseEntryLookasideList) < (unsigned __int16)word_1C00ADFD0 )
    {
      ExpInterlockedPushEntrySList(&NtfsCloseEntryLookasideList, (PSLIST_ENTRY)v10);
    }
    else
    {
      ++dword_1C00ADFE0;
      ((void (__fastcall *)(__int64))qword_1C00ADFF8)(v10);
    }
    v7 = v44;
    v5 = a4;
  }
  while ( v41 );
  v22 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v23 = Status < 0;
    if ( !Status )
      goto LABEL_27;
    if ( Status != 294
      && (unsigned int)(Status - 298) > 1
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && (unsigned int)(Status + 2147483643) > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v42, (unsigned int)Status, 525273LL);
    }
  }
  v23 = v22 < 0;
LABEL_27:
  v24 = !v23;
  NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, v22, 0LL, v24);
  if ( v34 )
    KeReleaseGuardedMutex(&stru_1C0095170);
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 280));
  KeLeaveCriticalRegion();
}
