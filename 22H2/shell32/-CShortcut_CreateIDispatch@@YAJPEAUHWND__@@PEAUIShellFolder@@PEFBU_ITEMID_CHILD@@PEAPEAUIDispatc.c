/*
 * XREFs of ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x180551E84
 * Callers:
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054C2E0 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180552080 (-Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180552140 (-Release@CShortcut@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShortcut_CreateIDispatch(
        HWND a1,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct IDispatch **ppv)
{
  HRESULT v9; // edi
  CShortcut *v10; // rax
  CShortcut *v11; // rbx
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  if ( !ppv )
    return 2147942487LL;
  v9 = -2147024882;
  v10 = (CShortcut *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  pv = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 0;
    *((_QWORD *)v10 + 4) = &IID_IShellLinkDual2;
    *((_QWORD *)v10 + 5) = &LIBID_Shell32;
    *((_DWORD *)v10 + 12) = 1;
    *((_QWORD *)v10 + 7) = 0LL;
    *(_QWORD *)v10 = &CShortcut::`vftable'{for `IShellLinkDual2'};
    *((_QWORD *)v10 + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
    *((_QWORD *)v10 + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
    *((_DWORD *)v10 + 16) = 1;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    goto LABEL_12;
  v9 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)&pv);
  if ( v9 >= 0 )
  {
    v9 = CShortcut::Init(v11, a1, a2, (struct _ITEMID_CHILD *)pv);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805D2380, &GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
    CoTaskMemFree(pv);
  }
  CShortcut::Release(v11);
  if ( v9 < 0 )
LABEL_12:
    *ppv = 0LL;
  return (unsigned int)v9;
}
