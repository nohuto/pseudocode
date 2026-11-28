/*
 * XREFs of TxfAddLink @ 0x1C0170F60
 * Callers:
 *     TxfAddLinkForRename @ 0x1C017139C (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1C025A704 (TxfAddHardLink.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0174F2C (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfAddLink(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  PSLIST_ENTRY v9; // rbx

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, a3, a4 + 8, *(_BYTE *)(a4 + 65), a5, a6);
  MEMORY[0] |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  v9 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 328), 1);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  ++*((_DWORD *)&v9[2].Next + 2);
  HIDWORD(v9->Next) |= 4u;
  ++*(_DWORD *)(*(_QWORD *)(a2 + 328) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
}
