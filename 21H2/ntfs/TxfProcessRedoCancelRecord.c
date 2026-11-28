/*
 * XREFs of TxfProcessRedoCancelRecord @ 0x1C027149C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     TxfHardErrorFcn @ 0x1C00567B0 (TxfHardErrorFcn.c)
 *     TxfFindRecordInCancelList @ 0x1C005DE84 (TxfFindRecordInCancelList.c)
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025F898 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUndoAddTxfFileId @ 0x1C0265EEC (TxfUndoAddTxfFileId.c)
 *     TxfRedoUndoFileRename @ 0x1C0277E3C (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C027F0C4 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C027F208 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C027FFF4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C028027C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0280380 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0280504 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 */

__int64 __fastcall TxfProcessRedoCancelRecord(
        __int64 a1,
        _QWORD *a2,
        const CLFS_LSN *a3,
        __int64 *a4,
        ULONG pcbReadBuffer,
        __int64 a6,
        __int64 a7)
{
  CLFS_LSN *v10; // rsi
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // edx
  int peRecordType; // [rsp+28h] [rbp-70h]
  unsigned int v21; // [rsp+54h] [rbp-44h]
  PVOID pvCursorContext; // [rsp+58h] [rbp-40h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-38h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+68h] [rbp-30h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+70h] [rbp-28h] BYREF
  CLS_RECORD_TYPE v26; // [rsp+B0h] [rbp+18h] BYREF

  ppvReadBuffer = 0LL;
  pcbReadBuffer = 0;
  v26 = 0;
  plsnPrevious.ullOffset = 0LL;
  plsnUndoNext.ullOffset = 0LL;
  pvCursorContext = 0LL;
  if ( a3[8].offset.idxRecord < 0x58 )
    TxfRaiseBoundsCheckFailure();
  v10 = (CLFS_LSN *)&a3[10];
  if ( TxfFindRecordInCancelList(a2, a3 + 10) )
    return 0LL;
  *(_DWORD *)(a1 + 428) |= 0x10u;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v12 = ClfsReadLogRecord(
          *(PVOID *)(a2[26] + 512LL),
          v10,
          ClfsContextForward,
          &ppvReadBuffer,
          &pcbReadBuffer,
          &v26,
          &plsnUndoNext,
          &plsnPrevious,
          &pvCursorContext);
  v21 = v12;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  *(_DWORD *)(a1 + 428) &= ~0x10u;
  if ( v12 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2[26] + 528LL));
    if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbReadBuffer) )
      TxfRaiseBoundsCheckFailure();
    v13 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v13 > 10 )
    {
      switch ( v13 )
      {
        case 11:
          v21 = TxfUndoAddTxfFileId(a1, (__int64)a2, (__int64)ppvReadBuffer, v10, a4, a6);
          goto LABEL_53;
        case 14:
          TxfUndoCreateBackupFile(a1, (_DWORD)a2, (_DWORD)ppvReadBuffer, 0, a6);
          goto LABEL_53;
        case 15:
          TxfUndoMoveAttr(a1, (__int64)a4, 0);
          goto LABEL_53;
        case 17:
          TxfUndoCreateAttr(a1, v10, (__int64)a4);
          goto LABEL_53;
        case 18:
          TxfUndoRenameStream(a1, (__int64)a4, 0);
          goto LABEL_53;
      }
    }
    else
    {
      switch ( v13 )
      {
        case 10:
          TxfUndoModifySecurityFile(a1, (__int64)a4, 0);
          goto LABEL_53;
        case 1:
          TxfUndoCreateNewFile(a1, (int)a2, (__int64)a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 2:
          goto LABEL_22;
        case 3:
          TxfUndoDeleteFile(a1, (int)a2, (__int64)a4, a6, a7);
          goto LABEL_53;
        case 4:
          TxfRedoUndoFileRename(a1, (__int64)v10, (__int64)a4, a6, a7);
          goto LABEL_53;
        case 5:
LABEL_22:
          TxfUndoAddFileName(a1, (__int64)a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 9:
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            33577,
            "Status",
            -1073741595);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3244842LL);
          v21 = -1073741566;
          goto LABEL_53;
      }
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33695, "Status", v13);
    v14 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v14 == -1073741801
      || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
      && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
           && (v18 = 0x800000041LL, _bittest64(&v18, v17))
           || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3244960LL);
    v21 = -1072103376;
    goto LABEL_53;
  }
  TxfHardErrorFcn(a1, a2[26], v12, 0x318310u);
LABEL_53:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(pvCursorContext);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a2[26] + 528LL));
  }
  return v21;
}
