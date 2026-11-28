/*
 * XREFs of NtfsMapAttributeValue @ 0x1C014F3C8
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C014DAB0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsMapExistingEas @ 0x1C014F280 (NtfsMapExistingEas.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     UpdateAttributeListEntry @ 0x1C017C25C (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0187124 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C01890F8 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019A6B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C019D690 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C02273A0 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C025EDE4 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0275D54 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027F208 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(__int64 a1, __int64 a2, PVOID *a3, _DWORD *a4, PVOID *a5, __int64 *a6)
{
  int v8; // ebp
  __int64 v9; // rbx
  PVOID *result; // rax
  PSLIST_ENTRY Scb; // rax
  int v13; // r9d
  __int64 v14; // rsi
  ULONG v15; // r9d
  char v16[8]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+48h] [rbp-30h] BYREF

  v17 = 0LL;
  v16[0] = 0;
  v8 = a2;
  v9 = *a6;
  if ( *(_BYTE *)(*a6 + 8) )
  {
    LOWORD(v17) = 2 * *(unsigned __int8 *)(v9 + 9);
    WORD1(v17) = v17;
    *((_QWORD *)&v17 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
    Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (const void **)&v17, 0, 0LL, v16);
    v14 = (__int64)Scb;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v13);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"&(", 0LL);
    v15 = *(_DWORD *)(v9 + 48);
    if ( v15 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201056LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, v8, *(_QWORD *)(v9 + 48), 201056LL);
      JUMPOUT(0x1C01DCD5ELL);
    }
    NtfsMapStream(a1, v14, 0LL, v15, a5, a3);
    result = (PVOID *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v9 + *(unsigned __int16 *)(v9 + 20));
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = (PVOID)a6[2];
    a6[2] = 0LL;
  }
  return result;
}
