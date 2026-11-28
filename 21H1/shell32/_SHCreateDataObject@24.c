/*
 * XREFs of _SHCreateDataObject@24 @ 0x698B2F30
 * Callers:
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x698E3FA0 (-GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAP.c)
 *     ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8 (-Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z.c)
 *     _CIDLData_CreateFromIDArray@16 @ 0x69A78D00 (_CIDLData_CreateFromIDArray@16.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B14360 (-GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     _CreateDataObjectFromShellItemArray@12 @ 0x69B31350 (_CreateDataObjectFromShellItemArray@12.c)
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B4CF50 (-v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B696F0 (-GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B836C0 (-GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA5FD0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPA.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BBE150 (-GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C418E4 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU.c)
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C629A0 (-GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA392E (-_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CreateInstance@CIDLDataObj@@SGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B2F82 (-CreateInstance@CIDLDataObj@@SGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObj.c)
 *     ?TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B3307 (-TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_.c)
 */

HRESULT __stdcall SHCreateDataObject(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject *pdtInner,
        const IID *const riid,
        void **ppv)
{
  HRESULT result; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  void **v8; // [esp+4h] [ebp-4h]

  result = 0;
  *ppv = 0;
  if ( !pidlFolder
    || !cidl
    || (result = TryFileDataObject(
                   (const struct _ITEMIDLIST_ABSOLUTE *)apidl,
                   (unsigned int)pdtInner,
                   (const struct _ITEMIDLIST_RELATIVE *const *)riid,
                   (struct IDataObject *)ppv,
                   v7,
                   v8),
        result >= 0) )
  {
    if ( !*ppv )
      return CIDLDataObj::CreateInstance(
               (struct _ITEMIDLIST_RELATIVE **)apidl,
               pdtInner,
               (const struct _ITEMIDLIST_RELATIVE *const *)riid,
               (struct IDataObject *)ppv,
               v7,
               v8);
  }
  return result;
}
