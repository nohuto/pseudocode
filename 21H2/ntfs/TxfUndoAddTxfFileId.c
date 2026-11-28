/*
 * XREFs of TxfUndoAddTxfFileId @ 0x1C0265EEC
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027149C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C01723A4 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0264A80 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0269F40 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, __int64 *a5, __int64 a6)
{
  int v8; // ebx
  const CLFS_LSN *v9; // rsi
  char v10; // r12
  char v11; // r15
  __int64 *v12; // r14
  int v14; // ebx
  int v15; // edx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  const char *v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  __int64 ullOffset; // rdx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-C8h]
  int v28; // [rsp+28h] [rbp-C0h]
  __int64 v29; // [rsp+78h] [rbp-70h] BYREF
  __int64 v30; // [rsp+80h] [rbp-68h] BYREF
  __int64 v31; // [rsp+88h] [rbp-60h] BYREF
  const CLFS_LSN *v32; // [rsp+90h] [rbp-58h]
  int v33[2]; // [rsp+98h] [rbp-50h]
  __int64 *v34; // [rsp+A0h] [rbp-48h]
  __int64 v36; // [rsp+F8h] [rbp+10h]

  v8 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = *(__int64 **)(a2 + 208);
  v34 = v12;
  ExAcquireFastMutex((PFAST_MUTEX)(v12[3] + 472));
  *(_QWORD *)v33 = a3 + 8;
  if ( v12[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_97e3fc610fa63b46b803be679e35fb47_Traceguids,
        "TxfUndoAddTxfFileId",
        (char)v12,
        (__int64)(v12 + 84));
    }
    v8 = -1072103418;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2557713LL);
    v9 = v32;
    v10 = 0;
    v11 = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v12[3] + 472));
  if ( v8 < 0 )
    return (unsigned int)v8;
  v14 = a2;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v30, &v29) >= 0 )
  {
    v36 = *(_QWORD *)(v29 + 24);
    v8 = TxfOpenByNameInParentWithHandle(
           a1,
           v14,
           v30,
           (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
           *(_WORD *)(a3 + 96),
           v28,
           a6,
           (__int64)&v31);
    NtfsAcquireSharedVcb(a1, v12[2], 0);
    if ( v31 )
    {
      v9 = *(const CLFS_LSN **)(*(_QWORD *)(v31 + 24) + 168LL);
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v36, 0);
    v15 = TxfComputeChildOpenResultCode(v8, v9, *(const CLFS_LSN **)(v36 + 168), *(_QWORD **)v33, a4);
    if ( (unsigned __int16)v15 != 529 && (unsigned __int16)v15 != 548 )
    {
      if ( (unsigned __int16)v15 == 642 || (unsigned __int16)v15 == 2178 )
      {
        if ( v8 == -1072103368 )
          goto LABEL_42;
        v10 = 1;
      }
      else if ( (unsigned __int16)v15 != 4608 )
      {
        if ( (unsigned __int16)v15 == 0x2000 )
        {
          if ( v8 == -1073741801
            || (v17 = (unsigned int)(v8 + 1073741697), (unsigned int)v17 <= 0x22)
            && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v8 == -1072037845
                 || v8 == -1073741202
                 || v8 == -1073741435
                 || v8 == -1073741496
                 || (v19 = (unsigned int)(v8 + 1073741667), (unsigned int)v19 <= 0x23)
                 && (v20 = 0x800000041LL, _bittest64(&v20, v19))
                 || (unsigned int)(v8 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v8 + 1073741811))
                 || v8 == -2147483626
                 || v8 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          goto LABEL_56;
        }
        v11 = 1;
      }
    }
    if ( !v11 )
    {
      v8 = 0;
      if ( v10 )
      {
        v24 = *(_QWORD *)(v36 + 168);
        if ( !a5 || (v25 = 2, (*(_DWORD *)(v24 + 4) & 0x200000) != 0) )
          v25 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, v24, v16, 0LL, (__int64)plsn2, 0, v25, 0LL, 0LL, a5, 0LL, 0LL, 0LL);
        TxfClearTxfDataAttribute(a1, (__int64)v9);
        ullOffset = v9[40].ullOffset;
        if ( ullOffset != *(_QWORD *)(*(_QWORD *)(ullOffset + 16) + 6296LL) )
          TxfAddTxfDataAttribute(
            a1,
            ullOffset,
            (__int64)v9,
            0,
            *(_DWORD *)(ullOffset + 88) == v9[1].offset.idxRecord,
            0,
            0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_56;
    }
LABEL_42:
    v22 = -1073741566;
    if ( v15 )
      v22 = v15;
    v23 = "CCORC";
    if ( !v15 )
      v23 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1990, v23, v22);
    v8 = -1073741566;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 2557895LL);
LABEL_56:
    NtfsReleaseVcb(a1, v12[2]);
    return (unsigned int)v8;
  }
  return 0LL;
}
