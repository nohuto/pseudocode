/*
 * XREFs of NtfsFspCloseInternal @ 0x1C0102CD0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsFspClose @ 0x1C015FC00 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C02369C0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0254BF0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsQueueClose @ 0x1C000BDC0 (NtfsQueueClose.c)
 *     NtfsRemoveClose @ 0x1C000C030 (NtfsRemoveClose.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r15
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  _OWORD *v12; // rcx
  const GUID *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 v17; // r15
  int v18; // r12d
  char v19; // r13
  int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r9
  NTSTATUS v23; // ebx
  bool v24; // sf
  int v25; // edi
  NTSTATUS v26; // ebx
  bool v27; // sf
  __int64 v28; // rcx
  __int64 v29; // r9
  NTSTATUS v30; // ebx
  __int64 v31; // [rsp+20h] [rbp-138h]
  __int64 v32; // [rsp+20h] [rbp-138h]
  __int64 v33; // [rsp+20h] [rbp-138h]
  char v35; // [rsp+51h] [rbp-107h]
  char v36[2]; // [rsp+52h] [rbp-106h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v38; // [rsp+58h] [rbp-100h]
  char v39; // [rsp+60h] [rbp-F8h]
  char v40; // [rsp+61h] [rbp-F7h]
  char v41; // [rsp+68h] [rbp-F0h]
  char v42; // [rsp+70h] [rbp-E8h]
  _DWORD *v43; // [rsp+78h] [rbp-E0h] BYREF
  int v44; // [rsp+80h] [rbp-D8h]
  __int64 v45; // [rsp+88h] [rbp-D0h]
  _WORD *v46; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v49; // [rsp+A8h] [rbp-B0h]
  _QWORD *v50; // [rsp+B0h] [rbp-A8h]
  __int64 v51; // [rsp+B8h] [rbp-A0h]
  __int64 v52; // [rsp+C0h] [rbp-98h]
  __int64 v53; // [rsp+C8h] [rbp-90h]
  _BYTE v54[32]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-60h]
  const GUID *v56[3]; // [rsp+100h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a2;
  v45 = a2;
  v42 = a3;
  v53 = a2;
  v41 = a4;
  v38 = a5;
  memset(v54, 0, sizeof(v54));
  v55 = 0LL;
  v47 = 0LL;
  Status = 0;
  v35 = 0;
  v36[0] = 0;
  memset(v56, 0, sizeof(v56));
  KeEnterCriticalRegion();
  if ( a1 )
  {
    v43 = a1;
  }
  else
  {
    v43 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v43);
    a1 = v43;
    if ( !v43 )
    {
      KeAcquireGuardedMutex(&stru_1C0097770);
      v35 = 1;
      a1 = qword_1C00977A8;
      v43 = qword_1C00977A8;
      v46 = qword_1C00977A8;
      if ( qword_1C00977A8 )
        memset(qword_1C00977A8, 0, 0x1F0uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v46) )
        v46[1] = 600;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v39 = a3 == 0;
  v49 = NtfsInitializeTopLevelIrp((__int64)v54, 1, v7);
  do
  {
    v9 = NtfsRemoveClose(v7, v39, v5, v38, v36);
    v11 = (__int64)v9;
    v50 = v9;
    if ( !v9 )
      break;
    v12 = (_OWORD *)v9[4];
    if ( v12 )
    {
      *(_OWORD *)&v56[1] = *v12;
      v13 = (const GUID *)&v56[1];
    }
    else
    {
      v13 = 0LL;
    }
    v56[0] = v13;
    v48 = IoSetActivityIdThread(v13, v10);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v31) = 2;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_START, v56[0], v15, v31);
    }
    v16 = *(_QWORD *)(v11 + 56);
    v51 = v16;
    v47 = *(_QWORD *)(v11 + 64);
    v17 = *(_QWORD *)(v11 + 72);
    v52 = v17;
    v18 = *(unsigned __int8 *)(v11 + 80);
    v44 = v18;
    v19 = *(_BYTE *)(v11 + 81);
    v40 = v19;
    a1[1] &= 0xDE6B4008;
    a1[2] &= ~1u;
    a1[1] |= 0x400u;
    a1[3] |= 0x41u;
    if ( v36[0] )
      a1[4] |= 0x8000u;
    else
      a1[4] &= ~0x8000u;
    v20 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v49);
      if ( v20 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v20);
      v20 = NtfsCommonClose((_DWORD)a1, v16, *(_QWORD *)(v16 + 168), v45, (__int64)&v47, v17, v18, v19, 1);
      Status = v20;
      if ( (v20 == -1073741432 || v20 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        v26 = Status;
        if ( !NtfsStatusDebugFlags || Status == 294 )
          goto LABEL_53;
        v27 = Status < 0;
        if ( Status )
        {
          if ( (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v43, (unsigned int)Status, 525217LL);
          }
LABEL_53:
          v27 = v26 < 0;
        }
        NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, v26, 0LL, !v27);
        if ( v35 )
          KeReleaseGuardedMutex(&stru_1C0097770);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        {
          LODWORD(v33) = 2;
          McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_COMPLETE, v56[0], v29, v33);
        }
        IoClearActivityIdThread(v48);
        NtfsQueueClose(0LL, v11, 0);
        KeLeaveCriticalRegion();
        v30 = Status;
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
        ExRaiseStatus(v30);
      }
    }
    while ( v20 == -1073741432 || v20 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v32) = 2;
      McTemplateK0pq_EtwWriteTransfer(v21, &WORKITEM_COMPLETE, v56[0], v22, v32);
    }
    IoClearActivityIdThread(v48);
    ++dword_1C00B03DC;
    if ( ExQueryDepthSList(&NtfsCloseEntryLookasideList) < (unsigned __int16)word_1C00B03D0 )
    {
      ExpInterlockedPushEntrySList(&NtfsCloseEntryLookasideList, (PSLIST_ENTRY)v11);
    }
    else
    {
      ++dword_1C00B03E0;
      ((void (__fastcall *)(__int64))qword_1C00B03F8)(v11);
    }
    v7 = v45;
    v5 = a4;
  }
  while ( v42 );
  v23 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v24 = Status < 0;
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
      NtfsStatusTraceAndDebugInternal((__int64)v43, (unsigned int)Status, 525273LL);
    }
  }
  v24 = v23 < 0;
LABEL_27:
  v25 = !v24;
  NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, v23, 0LL, v25);
  if ( v35 )
    KeReleaseGuardedMutex(&stru_1C0097770);
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 280));
  KeLeaveCriticalRegion();
}
