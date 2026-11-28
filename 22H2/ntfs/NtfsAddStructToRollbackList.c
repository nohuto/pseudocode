/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C0134490
 * Callers:
 *     NtfsEncryptStream @ 0x1C0049418 (NtfsEncryptStream.c)
 *     TxfClearTxfDataAttribute @ 0x1C0057F3C (TxfClearTxfDataAttribute.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FDC94 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0117E54 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsAddLink @ 0x1C013110C (NtfsAddLink.c)
 *     NtfsCreateAttribute @ 0x1C013256C (NtfsCreateAttribute.c)
 *     NtfsDeleteFcb @ 0x1C01330B0 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0133C10 (NtfsDeleteScb.c)
 *     NtfsOverwriteAttr @ 0x1C013F648 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     NtfsGrowStandardInformation @ 0x1C016F8F0 (NtfsGrowStandardInformation.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 *     TxfAddLink @ 0x1C0178308 (TxfAddLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017AA44 (TxfAddTxfDataAttributeInternal.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 *     TxfModifySecurity @ 0x1C017CBC4 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C017CFC4 (TxfRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EE0BC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EE230 (NtfsDeleteReparsePointInternal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F07BC (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025071C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C025098C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0251628 (NtfsRepairStorageReserve.c)
 *     TxfChangeReparsePoint @ 0x1C0256524 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     TxfInsertViewIsoEntry @ 0x1C0262194 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 */

PSLIST_ENTRY __fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, _SLIST_ENTRY *a3, int a4)
{
  _SLIST_ENTRY *v7; // rdi
  PSLIST_ENTRY v8; // rbx
  _SLIST_ENTRY *v9; // rax
  _SLIST_ENTRY *v11; // rax
  _SLIST_ENTRY *Next; // rcx

  v7 = (_SLIST_ENTRY *)(a1 + 272);
  v8 = 0LL;
  v9 = *(_SLIST_ENTRY **)(a1 + 272);
  if ( v9 != (_SLIST_ENTRY *)(a1 + 272) )
  {
    while ( v9[1].Next != a3 )
    {
      v9 = v9->Next;
      if ( v9 == v7 )
        goto LABEL_2;
    }
    v8 = (_SLIST_ENTRY *)((char *)v9 - 8);
  }
LABEL_2:
  if ( !v8 && a4 )
  {
    ++unk_1C00AEC94;
    v8 = ExpInterlockedPopEntrySList(&NtfsRollbackStructLookasideList);
    if ( !v8 )
    {
      ++unk_1C00AEC98;
      v8 = (PSLIST_ENTRY)unk_1C00AECB0(unk_1C00AECA4, unk_1C00AECAC, unk_1C00AECA8);
    }
    if ( !*(_DWORD *)(a1 + 24) )
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    memset(v8, 0, 0x70uLL);
    v11 = (_SLIST_ENTRY *)(&v8->Next + 1);
    Next = v7->Next;
    if ( *(&v7->Next->Next + 1) != v7 )
      __fastfail(3u);
    v11->Next = Next;
    v8[1].Next = v7;
    *((_QWORD *)&Next->Next + 1) = v11;
    v7->Next = v11;
    LOWORD(v8->Next) = a2;
    WORD1(v8->Next) = 112;
    *((_QWORD *)&v8[1].Next + 1) = a3;
  }
  return v8;
}
