/*
 * XREFs of TxfMoveAttrInternal @ 0x1C025DECC
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C017D8F8 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 */

PSLIST_ENTRY __fastcall TxfMoveAttrInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v9; // r8
  PSLIST_ENTRY Scb; // rsi
  __int128 v12; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v13[12]; // [rsp+50h] [rbp-68h] BYREF

  v12 = 0LL;
  memset(v13, 0, 0x58uLL);
  v9 = *a5;
  *((_QWORD *)&v12 + 1) = *a5 + *(unsigned __int16 *)(*a5 + 10);
  LOWORD(v12) = 2 * *(unsigned __int8 *)(v9 + 9);
  WORD1(v12) = v12;
  if ( *(_DWORD *)v9 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 2644878LL);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644878LL);
  }
  TxfMoveAttrToDifferentFile(a1, a5);
  Scb = NtfsCreateScb(a1, a4, 128, (const void **)&v12, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)Scb, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)&Scb[16].Next + 1);
  *((_QWORD *)&Scb[16].Next + 1) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v13);
  return Scb;
}
