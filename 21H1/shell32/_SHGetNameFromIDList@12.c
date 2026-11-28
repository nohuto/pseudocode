/*
 * XREFs of _SHGetNameFromIDList@12 @ 0x6996D4B0
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     ?_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A9D862 (-_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     ?_GetCaption@@YGJPAUIDataObject@@PAGI@Z @ 0x69ADF22B (-_GetCaption@@YGJPAUIDataObject@@PAGI@Z.c)
 *     ?GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B6B6E7 (-GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69C1F220 (-OnFSNotify@CFSFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?GetPathFromLinkFile@@YGJPBGPAPAG@Z @ 0x69C3EF5A (-GetPathFromLinkFile@@YGJPBGPAPAG@Z.c)
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?Initialize@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C62B00 (-Initialize@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetWallpaperAt@CWallpaperCollection@@QAEJKPAPAG@Z @ 0x69CF96F0 (-GetWallpaperAt@CWallpaperCollection@@QAEJKPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetNameFromIDList(LPCITEMIDLIST pidl, SIGDN sigdnName, PWSTR *ppszName)
{
  int v3; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  *ppszName = 0;
  v3 = SHCreateItemFromIDList(pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, SIGDN, PWSTR *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           sigdnName,
           ppszName);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
