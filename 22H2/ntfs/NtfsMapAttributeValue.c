/*
 * XREFs of NtfsMapAttributeValue @ 0x1C010DCB0
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB0B0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMapExistingEas @ 0x1C010D614 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01578BC (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 *     UpdateAttributeListEntry @ 0x1C0172B10 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C017627C (NtfsAddToAttributeList.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0181EC4 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184EA4 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195834 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0197808 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C0223690 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C0259FA4 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0270E78 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027A32C (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02329C0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

_QWORD *__fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6)
{
  __int64 v9; // rbx
  _QWORD *result; // rax
  __int64 Scb; // rax
  __int64 v13; // rsi
  __int64 v14; // r9
  _BYTE v15[8]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h] BYREF

  v16 = 0LL;
  v15[0] = 0;
  v9 = *a6;
  if ( *(_BYTE *)(*a6 + 8LL) )
  {
    LOWORD(v16) = 2 * *(unsigned __int8 *)(v9 + 9);
    WORD1(v16) = v16;
    *((_QWORD *)&v16 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
    Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)&v16, 0, 0LL, (__int64)v15);
    v13 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v9);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v14 = *(unsigned int *)(v9 + 48);
    if ( (unsigned int)v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201035LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v9 + 48), 201035LL);
      JUMPOUT(0x1C01CD93ALL);
    }
    NtfsMapStream(a1, v13, 0LL, v14, a5, a3);
    result = (_QWORD *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = v9 + *(unsigned __int16 *)(v9 + 20);
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = a6[2];
    a6[2] = 0LL;
  }
  return result;
}
