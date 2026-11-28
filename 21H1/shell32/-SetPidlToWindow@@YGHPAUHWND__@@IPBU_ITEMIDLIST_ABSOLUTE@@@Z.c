/*
 * XREFs of ?SetPidlToWindow@@YGHPAUHWND__@@IPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B75140
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SetPidlToWindow@<eax>(
        HWND a1@<ecx>,
        const ITEMIDLIST *pidl,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  int v5; // edi
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-214h] BYREF
  void *ppv; // [esp+Ch] [ebp-210h] BYREF
  WCHAR String[260]; // [esp+10h] [ebp-20Ch] BYREF

  v5 = 0;
  if ( SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           (enum CPVIEW)49152,
           String,
           0x104u) >= 0 )
    {
      SetDlgItemTextW(a1, 13184, String);
      v5 = 1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
