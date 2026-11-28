/*
 * XREFs of TxfAddLink @ 0x1C0178308
 * Callers:
 *     TxfAddLinkForRename @ 0x1C0179994 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1C02558C4 (TxfAddHardLink.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D52C (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfAddLink(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  PSLIST_ENTRY v9; // rbx

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, a3, a4 + 8, *(_BYTE *)(a4 + 65), a5, a6);
  MEMORY[0] |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  v9 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  ++*((_DWORD *)&v9[2].Next + 2);
  HIDWORD(v9->Next) |= 4u;
  ++*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
