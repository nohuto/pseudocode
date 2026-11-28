/*
 * XREFs of ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804E0258
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804E22B4 (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804E23A0 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x1804E1860 (-Release@CCopyMoveToItem@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToItem_CreateInstance(struct IShellItem *a1, char a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // edi
  _BYTE *v8; // rax
  _BYTE *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = &CCopyMoveToItem::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CCopyMoveToItem::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v8 + 6) = 1;
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)v8 + 4, (__int64)a1);
    v9[40] = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(
           v9,
           &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a4);
    CCopyMoveToItem::Release((CCopyMoveToItem *)v9);
  }
  return v7;
}
