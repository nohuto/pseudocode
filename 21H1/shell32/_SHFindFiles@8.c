/*
 * XREFs of _SHFindFiles@8 @ 0x69A66A80
 * Callers:
 *     ?InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A0DBE0 (-InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnSearchFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EA90 (-_OnSearchFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E510 (-DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_OpenFindFile@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E8B0 (-DDE_OpenFindFile@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ItemWantsFindComputer@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0DA67 (-_ItemWantsFindComputer@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHFindComputer@8 @ 0x69A669E0 (_SHFindComputer@8.c)
 */

BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  BOOL v2; // ebx
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( !SHRestrictionLookup(128, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
  {
    if ( _ItemWantsFindComputer(pidlFolder) )
    {
      return SHFindComputer((int)pidlFolder, (int)pidlSaveFile);
    }
    else if ( SHCoCreateInstance(0, &CLSID_LegacyFindFiles, 0, &_GUID_2946cccb_31c6_4323_92d4_b418f3e40b77, &ppv) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, LPCITEMIDLIST))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             pidlFolder,
             pidlSaveFile) >= 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v2;
}
