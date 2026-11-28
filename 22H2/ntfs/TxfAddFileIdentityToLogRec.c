/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C017C488
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002E450 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002E618 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C011E73C (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C017857C (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0179994 (TxfAddLinkForRename.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C017B07C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C017BF00 (TxfLogModifySecurityRecord.c)
 *     TxfAddHardLink @ 0x1C02558C4 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C0258E04 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C025B520 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025CA38 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C025CC44 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C025CDE0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0262F9C (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C002E808 (TxfRaiseOnTempTransLock.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002E840 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfHardErrorFcn @ 0x1C0055048 (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C017C5C0 (TxfAddUnicodeStringToLogRec.c)
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // r10d
  _OWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF

  v14[0] = 0LL;
  v10 = a6;
  if ( *(_WORD *)a6 != 1794 )
    v10 = (_QWORD *)a6[21];
  v11 = 0LL;
  if ( *(_WORD *)a6 != 1794 )
    v11 = (__int64)a6;
  if ( a1 && v11 && *(_DWORD *)(v11 + 240) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  *(_QWORD *)a5 = v10[38];
  if ( v10[38] )
  {
    v12 = v10[40];
    if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v10[39], (unsigned __int16 *)(v11 + 624), (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v13 + 8, (__int64)v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D5Fu);
    }
  }
}
