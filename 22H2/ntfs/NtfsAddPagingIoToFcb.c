/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x1C00D2DEC
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01823BC (NtfsInitializeClusterAllocation.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     NtfsInitializeUsnJournal @ 0x1C019497C (NtfsInitializeUsnJournal.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027A32C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C0001CE0 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
    if ( *v6 == 1859 )
      EresourcePriv = (struct _ERESOURCE *)(v6 + 120);
    else
      EresourcePriv = NtfsAllocateEresourcePriv();
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
      v8 = 0LL;
      v9 = (_QWORD *)(a1 + 40);
      while ( *v9 && *v9 != a2 )
      {
        v8 = (unsigned int)(v8 + 1);
        ++v9;
        if ( (unsigned int)v8 >= 2 )
          goto LABEL_8;
      }
      *(_QWORD *)(a1 + 8 * v8 + 40) = a2;
    }
LABEL_8:
    *(_QWORD *)(a2 + 112) = EresourcePriv;
  }
}
