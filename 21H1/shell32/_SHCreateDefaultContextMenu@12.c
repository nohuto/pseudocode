/*
 * XREFs of _SHCreateDefaultContextMenu@12 @ 0x698FF240
 * Callers:
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698B25B0 (-CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x698E3FA0 (-GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAP.c)
 *     _SHELL32_SHCreateDefaultContextMenu@12 @ 0x698FF230 (_SHELL32_SHCreateDefaultContextMenu@12.c)
 *     ?CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A75D54 (-CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPA.c)
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 *     _CDefFolderMenu_CreateEx@36 @ 0x69A7849D (_CDefFolderMenu_CreateEx@36.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AA85C0 (-GetUIObjectOf@CPCSettingsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEF00 (-CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AF36B0 (-GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B14360 (-GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B4CF50 (-v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C (-_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B696F0 (-GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B82F90 (-CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B836C0 (-GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BA9860 (-CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z @ 0x69BACAD0 (-QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?CreateViewObject@CCommandFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BBDA30 (-CreateViewObject@CCommandFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BBE150 (-GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C418E4 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU.c)
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C629A0 (-GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CDelegateFolderBase@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBC9D0 (-GetUIObjectOf@CDelegateFolderBase@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenu@@UAGKXZ @ 0x698FF2D0 (-Release@CDefFolderMenu@@UAGKXZ.c)
 *     ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8 (-Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z.c)
 *     ??0CDefFolderMenu@@QAE@XZ @ 0x698FF57C (--0CDefFolderMenu@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  int v3; // esi
  HANDLE ProcessHeap; // eax
  CDefFolderMenu *v5; // eax
  CDefFolderMenu *v6; // eax
  CDefFolderMenu *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[12]; // [esp+10h] [ebp-Ch] BYREF

  LODWORD(v10) = 728;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CDefFolderMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CDefFolderMenu::CDefFolderMenu(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = CDefFolderMenu::Initialize(v6, pdcm);
    if ( v3 >= 0 )
      v3 = QISearch(v7, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppv);
    CDefFolderMenu::Release(v7);
  }
  return v3;
}
