/*
 * XREFs of NtfsAbortTransaction @ 0x1C017E770
 * Callers:
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014190 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C02431D8 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0254BF0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     TxfProcessCancelList @ 0x1C0011D34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C001225C (TxfProcessTxfFcbCleanupList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C01124B0 (NtfsProcessRollbackListPriv.c)
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C017E5D4 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C017EC24 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0257824 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025FAFC (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  _QWORD **v7; // rdx
  void *v8; // rcx
  int v9; // r12d
  unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // ecx
  unsigned int v16; // r15d
  __int64 v17; // rsi
  char v18; // r14
  void *v19; // r15
  int v20; // ecx
  LARGE_INTEGER v21; // rax
  __int64 v22; // rdx
  unsigned __int16 *v23; // rdx
  unsigned __int16 *v24; // rax
  void *Src; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-C8h]
  int v29; // [rsp+88h] [rbp-C0h]
  ULONG v30[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v32[21]; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+160h] [rbp+18h]
  char v34; // [rsp+168h] [rbp+20h]

  memset(v32, 0, 0x58uLL);
  v6 = *(_DWORD *)(a1 + 24);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_c2efc1034e3734a9f7e11764ca8b83f2_Traceguids,
      a1,
      *(_DWORD *)(a1 + 24));
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    LODWORD(Src) = *(_DWORD *)(a1 + 24);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_c2efc1034e3734a9f7e11764ca8b83f2_Traceguids,
      a1,
      Src);
  }
  v7 = (_QWORD **)(a1 + 272);
  if ( *v7 != v7 )
    NtfsProcessRollbackListPriv(a1, v7, 4, 0LL);
  *(_DWORD *)(a1 + 16) &= ~4u;
  LOBYTE(v7) = 1;
  TxfProcessTxfFcbCleanupList(a1, (__int64)v7, 0LL, 0LL);
  TxfProcessCancelList(a1, 1);
  v8 = *(void **)(a1 + 416);
  v9 = 0;
  if ( v8 )
  {
    TxfRestoreIsoSnapshots(v8);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a3 )
  {
    v23 = *(unsigned __int16 **)(a2 + 1272);
    v15 = a3 - (_DWORD)v23;
    if ( (v23[3] & 1) != 0 )
      v15 = (v15 - 24) / *v23 + 1;
    *(_DWORD *)(a1 + 24) = v15;
    v14 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v24 = *(unsigned __int16 **)(a2 + 1272);
    v16 = *v24;
    v33 = v16;
    v11 = v24[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v10 = *(unsigned __int16 **)(a2 + 1272);
    v33 = *v10;
    v11 = v10[3];
    v12 = *(unsigned int *)(a1 + 24);
    if ( (v11 & 1) != 0 )
      v13 = (__int64)v10 + (unsigned int)*v10 * ((_DWORD)v12 - 1) + 24;
    else
      v13 = (__int64)v10 + v12;
    v14 = *(_QWORD *)(v13 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    v15 = *(_DWORD *)(a1 + 24);
    v16 = v33;
  }
  v34 = v11;
  v31 = v14;
  if ( v15 != v6 )
    v9 = v6;
  if ( v14 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v14, 1, v32, (_DWORD *)(a1 + 448));
    do
    {
      *(_QWORD *)v30 = 0LL;
      v17 = v32[9];
      v32[12] = v32[9];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v32,
              (unsigned __int16 *)v32[9],
              v32[8],
              HIDWORD(v32[7]),
              v16,
              v11,
              (_DWORD *)(a1 + 448)) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966719, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E027FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966719LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966719LL);
      }
      if ( *(_WORD *)(v17 + 2) )
      {
        v28 = 0LL;
        v18 = 0;
        OpenAttributeForRestart(a1);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v28 + 168) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v28, 0);
          v18 = 1;
        }
        v19 = 0LL;
        v20 = *(unsigned __int16 *)(v17 + 10);
        v29 = v20;
        if ( !BYTE2(v32[10]) )
          v19 = (void *)(v17 + *(unsigned __int16 *)(v17 + 8));
        LODWORD(Size) = v20;
        DoAction(a1, v19, Size, v32[8], 0LL, v28, (ULONG)&Bcb, (ULONG)v30);
        v21 = NtfsWriteLog(
                a1,
                v28,
                Bcb,
                *(unsigned __int16 *)(v17 + 2),
                (__int64 *)v19,
                v29,
                1,
                &v32[5],
                *(unsigned __int16 *)(v17 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v17 + 20) << 9)
              + (*(_QWORD *)(v17 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v17 + 16),
                *(_WORD *)(v17 + 18),
                *(unsigned __int16 *)(v17 + 14) << *(_DWORD *)(a2 + 488));
        if ( *(_QWORD *)v30 )
          **(_QWORD **)v30 = v21.QuadPart;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v18 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v28 + 168), 0);
        v16 = v33;
        LOBYTE(v11) = v34;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), v32, &v31, a1 + 448) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(v22) = 1;
      NtfsProcessNewLengthQueue(a1, v22);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v32);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  *(_DWORD *)(a1 + 24) = v9;
}
