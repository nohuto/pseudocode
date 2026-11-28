/*
 * XREFs of ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18054D620
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z @ 0x18054CAD4 (--0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x18054D330 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_NewEnum(CFolderItemsMultiLevel *this, struct IUnknown **ppv)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  CEnumFolderItemsMultiLevel *v7; // rax
  CEnumFolderItemsMultiLevel *v8; // rdi

  if ( !ppv )
    return 2147942487LL;
  *ppv = 0LL;
  v5 = -2147467259;
  v6 = *((_QWORD *)this + 11);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v7 = (CEnumFolderItemsMultiLevel *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
      v8 = CEnumFolderItemsMultiLevel::CEnumFolderItemsMultiLevel(v7, this);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1805D2250, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
      CEnumFolderItemsMultiLevel::Release(v8);
    }
  }
  return (unsigned int)v5;
}
