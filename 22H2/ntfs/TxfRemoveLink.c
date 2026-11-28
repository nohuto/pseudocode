/*
 * XREFs of TxfRemoveLink @ 0x1C017CFC4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C002E91C (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C002E980 (TxfAddSavedDeletedLink.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     TxfMakeTxfFcbLarge @ 0x1C017D4CC (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D52C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int16 v8; // si
  __int64 v9; // rax
  __int16 v10; // ax
  unsigned __int64 v11; // rdx
  _WORD *v12; // r8
  char v13; // r12
  __int64 v14; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 *v16; // r12
  __int16 v17; // ax
  __int16 v18; // ax
  PSLIST_ENTRY v19; // r8
  PSLIST_ENTRY v20; // r8
  __int64 v21; // rax
  __int64 v22; // [rsp+78h] [rbp-70h]
  __int64 v23; // [rsp+88h] [rbp-60h]
  __int16 v24; // [rsp+F0h] [rbp+8h]

  v22 = *(_QWORD *)(a3 + 24);
  v8 = 0;
  v24 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 24)
    && *(_WORD *)(a2 + 190) != 1
    && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2168LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634804LL);
  }
  v9 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v9 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v9, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v10 = a4[8];
  v11 = (unsigned __int64)(a4 + 8);
  if ( v10 )
    v11 = (unsigned __int64)a4;
  v12 = a4;
  if ( v10 )
    v12 = a4 + 8;
  v23 = (__int64)v12;
  if ( !v10 || (v13 = 1, !*a4) )
    v13 = 0;
  v14 = v11 & -(__int64)(*(_WORD *)v11 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, v22, SnappedDupInfo, v13, v23, v14);
  if ( (MEMORY[0] & 3) == 2 )
  {
    v16 = 0LL;
  }
  else if ( (MEMORY[0] & 3) == 1 )
  {
    v16 = (__int16 *)MEMORY[8];
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *v16;
  if ( (v17 & 0x20) != 0 )
  {
    v18 = v17 | 0x20;
    *v16 = v18;
    if ( (v18 & 0x40) == 0 )
    {
      *v16 = v18 | 0xC0;
      *((_QWORD *)v16 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v16 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  MEMORY[0] &= ~0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v22 + 512) + 64LL) + 136LL));
  v19 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  --*((_WORD *)&v19[6].Next + 4);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v8 = -1;
  }
  *((_WORD *)&v19[6].Next + 5) += v8;
  HIDWORD(v19->Next) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 320));
  if ( (*(_BYTE *)v16 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v22 + 168), 0LL);
  v20 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  if ( (*(_BYTE *)v16 & 0x20) != 0 )
  {
    v21 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v21 + 4) & 0x80100) == 0 && *((_DWORD *)v16 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v21 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v22 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x80000u;
      HIDWORD(v20->Next) |= 0x10u;
    }
  }
  if ( v24 == 1 )
  {
    HIDWORD(v20->Next) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 4u;
    HIDWORD(v20->Next) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)&v20[2].Next + 2);
    HIDWORD(v20->Next) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
