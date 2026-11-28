/*
 * XREFs of NtfsUpdateFileTimestampsForModification @ 0x1C01409D8
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001A938 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015F020 (NtfsPrepareMdlWriteA.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int16 v7; // r10
  int v8; // edx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp+8h]

  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    LOBYTE(v9) = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  else
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v11 = MEMORY[0xFFFFF78000000014];
    v7 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v7 & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(a2 + 104) + 4LL), 0xFFF8u);
      v6 = v11;
      if ( (v7 & 2) != 0 )
        *(_QWORD *)(a2 + 136) = v11;
      if ( (v7 & 4) != 0 )
        *(_QWORD *)(a2 + 144) = v11;
      if ( (v7 & 1) != 0 && ((dword_1C0095154 & 1) == 0 || (v7 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        *(_QWORD *)(a2 + 192) = v11;
    }
    v8 = *(_DWORD *)(a3 + 4);
    if ( (((v8 & 0x10) == 0) & !_bittest16(&v7, 1u)) != 0 )
    {
      *(_QWORD *)(a2 + 136) = v6;
      v8 = *(_DWORD *)(a3 + 4);
    }
    if ( (((v8 & 0x20) == 0) & !_bittest16(&v7, 2u)) != 0 )
    {
      *(_QWORD *)(a2 + 144) = v6;
      v8 = *(_DWORD *)(a3 + 4);
    }
    LOBYTE(v9) = (v7 & 1) == 0;
    if ( (((v8 & 0x40) == 0) & (unsigned __int8)v9) != 0 )
    {
      LOBYTE(v9) = dword_1C0095154;
      if ( (dword_1C0095154 & 1) == 0
        || (v8 & 0x30) != 0x30
        || (v7 & 6) != 0
        || (v9 = *(_DWORD *)(a2 + 4), (v9 & 0x10) != 0) )
      {
        *(_QWORD *)(a2 + 192) = v6;
      }
    }
  }
  *(_DWORD *)(a1 + 80) |= 0x1000u;
  return v9;
}
