/*
 * XREFs of ?ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40AD5
 * Callers:
 *     ?ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40B6B (-ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ReparseRelativeIDListAndCreateItem(
        _DWORD **a1,
        unsigned __int16 *a2,
        IShellFolder *psfRoot,
        char a4,
        int a5,
        void **ppvItem)
{
  int v6; // edi
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  *ppvItem = 0;
  v6 = ReparseRelativeIDListInternal(a1, a2, (int)a1, psfRoot, a4, 0, (LPVOID *)&pidl);
  if ( v6 >= 0 )
  {
    v6 = SHBindToFolderIDListParentEx(psfRoot, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v6 >= 0 )
    {
      v6 = SHCreateItemWithParent(
             0,
             (IShellFolder *)ppv,
             ppidlLast,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppvItem);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v6;
}
