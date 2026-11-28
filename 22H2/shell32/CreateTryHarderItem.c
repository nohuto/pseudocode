/*
 * XREFs of CreateTryHarderItem @ 0x180532704
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215790 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180216300 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802165C4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x1800D98B4 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180532370 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CreateTryHarderItem(
        int a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        struct _ITEMIDLIST_RELATIVE *a6,
        __int64 a7,
        _QWORD *a8)
{
  HRESULT v12; // edi
  char *v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rcx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( v13 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v13 + 8));
    *(_DWORD *)(v14 + 24) = 0;
    *(_DWORD *)(v14 + 28) = 0;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 48) = 0LL;
    *(_QWORD *)(v14 + 56) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    *v15 = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v14 = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
    *(_DWORD *)(v14 + 40) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = CTryHarderItem::Init(v14, a1, a2, a3, a4, a5, a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v14)(
              v14,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
