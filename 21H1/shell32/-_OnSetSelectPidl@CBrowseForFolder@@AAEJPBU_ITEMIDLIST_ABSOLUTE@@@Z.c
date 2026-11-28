/*
 * XREFs of ?_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABE346
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z @ 0x69ABC43C (-TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 */

HRESULT __userpurge CBrowseForFolder::_OnSetSelectPidl@<eax>(
        CBrowseForFolder *this@<ecx>,
        struct IBindCtx **a2@<edi>,
        ITEMIDLIST *a3)
{
  HRESULT v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  struct _ITEMIDLIST_ABSOLUTE **v7; // [esp+4h] [ebp-10h]
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v4 = TranslateCloneOrDefault(&FOLDERID_UsersFiles, a3, a2, (LPITEMIDLIST *)&pidl, v6, v7);
  if ( v4 >= 0 )
  {
    v4 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v4 >= 0 )
    {
      v4 = CBrowseForFolder::_OnPidlNavigation(this, (IUnknown *)ppv, 2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v4;
}
