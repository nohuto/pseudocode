/*
 * XREFs of ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180551AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x180550C30 (--0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180551460 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180551BD4 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::_NewEnum(CFolderItems *this, struct IUnknown **ppv)
{
  HRESULT v5; // ebx
  CEnumFolderItems *v6; // rax
  CEnumFolderItems *v7; // rdi

  if ( !ppv )
    return 2147942487LL;
  *ppv = 0LL;
  v5 = CFolderItems::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = (CEnumFolderItems *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CEnumFolderItems::CEnumFolderItems(v6, this);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805D2250, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
      CEnumFolderItems::Release(v7);
    }
  }
  return (unsigned int)v5;
}
