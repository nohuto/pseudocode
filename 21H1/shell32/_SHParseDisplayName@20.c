/*
 * XREFs of _SHParseDisplayName@20 @ 0x69913D90
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670 (-EnsureLoaded@CControlPanelCategoryList@@UAEJXZ.c)
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z @ 0x698E190D (-_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z.c)
 *     ?_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z @ 0x698F7A4E (-_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z @ 0x6997826F (-NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z.c)
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AAEJXZ @ 0x69A578EA (-_InitExplorerBrowser@CScopeDialog@@AAEJXZ.c)
 *     _SHBindToObjectByName@12 @ 0x69A663A1 (_SHBindToObjectByName@12.c)
 *     ?_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E2C0 (-_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AB143C (-_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z @ 0x69ABCF9F (-_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AAEJPAGK@Z @ 0x69ABD5BF (-_OfferToPrepPath@CBrowseForFolder@@AAEJPAGK@Z.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AEFD10 (-AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z @ 0x69AEFE6A (-CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_AddToRecentDocsByPath@@YGXPBG@Z @ 0x69AEFF22 (-CPL_AddToRecentDocsByPath@@YGXPBG@Z.c)
 *     ?CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AF0A30 (-CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_AB.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391 (-_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5 (-_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GeneratePidl@CShellUrl@@AAEJPBGK@Z @ 0x69B459D6 (-_GeneratePidl@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AAEJPBGK@Z @ 0x69B465CA (-_ParseQuickParse@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 *     ?SetDirectory@CACLIShellFolder@@UAGJPBG@Z @ 0x69B550C0 (-SetDirectory@CACLIShellFolder@@UAGJPBG@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55AE8 (-CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B85610 (-DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 *     ?FindTravelEntryWithUrl@CTravelLog@@UAGJPAUIUnknown@@IPAGPAPAUITravelEntry@@@Z @ 0x69B857D0 (-FindTravelEntryWithUrl@CTravelLog@@UAGJPAUIUnknown@@IPAGPAPAUITravelEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B86590 (-TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z @ 0x69B86669 (-UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69C1741A (-_CreateSearchFolderItemOverPath@CFSTransfer@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE (-_CacheItemIDFromSelection@CSharePointView@@AAEJXZ.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B46F (-_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B85F (-_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3BACF (-_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A340 (-_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA296E (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IAEJXZ.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z @ 0x69CD41B0 (-_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AAEJXZ @ 0x69CD4386 (-_InternalInit@CQuickLinks@@AAEJXZ.c)
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 *     ?Notify@CControlPanelPage@@UAGJPBG@Z @ 0x69CF2B70 (-Notify@CControlPanelPage@@UAGJPBG@Z.c)
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 *     ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B (-Shuffle@CWallpaperCollection@@QAEXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x69913F01 (BindCtx_CreateWithObjectParam.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  IBindCtx *v5; // esi
  SFGAOF *v6; // ebx
  int v7; // edi
  IBindCtx *v8; // ecx
  int v9; // eax
  void *v10; // edi
  SFGAOF *v11; // eax
  int (__thiscall *v13)(_DWORD, void *, HWND, IBindCtx *, LPWSTR, _DWORD, LPITEMIDLIST *, SFGAOF *); // [esp+10h] [ebp-40h]
  LPWSTR v14; // [esp+14h] [ebp-3Ch]
  IBindCtx *v15; // [esp+1Ch] [ebp-34h]
  IBindCtx *v16; // [esp+24h] [ebp-2Ch]
  IBindCtx *v17; // [esp+28h] [ebp-28h] BYREF
  LPWSTR ppwsz; // [esp+2Ch] [ebp-24h] BYREF
  HWND phwnd; // [esp+30h] [ebp-20h] BYREF
  IUnknown *punk; // [esp+34h] [ebp-1Ch] BYREF
  SFGAOF v21; // [esp+38h] [ebp-18h] BYREF
  void *v22; // [esp+3Ch] [ebp-14h] BYREF
  int v23; // [esp+4Ch] [ebp-4h]

  v5 = 0;
  v6 = psfgaoOut;
  v16 = pbc;
  *ppidl = 0;
  if ( psfgaoOut )
    *psfgaoOut = 0;
  v7 = SHStrDupW(pszName, &ppwsz);
  if ( v7 >= 0 )
  {
    v22 = 0;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v22);
    if ( v7 >= 0 )
    {
      v15 = 0;
      v8 = pbc;
      v17 = 0;
      if ( !pbc )
      {
        v9 = BindCtx_CreateWithObjectParam(&v17);
        v5 = v17;
        v7 = v9;
        v8 = v17;
        v16 = v17;
        v15 = v17;
      }
      if ( v7 >= 0 )
      {
        v10 = v22;
        v21 = sfgaoIn;
        v13 = *(int (__thiscall **)(_DWORD, void *, HWND, IBindCtx *, LPWSTR, _DWORD, LPITEMIDLIST *, SFGAOF *))(*(_DWORD *)v22 + 12);
        phwnd = 0;
        v11 = psfgaoOut != 0 ? &v21 : 0;
        v17 = (IBindCtx *)v11;
        v14 = ppwsz;
        if ( v8 )
        {
          if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown **), IBindCtx *, const wchar_t *, IUnknown **))v8->GetObjectParam)(
                 v8->GetObjectParam,
                 v8,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, &phwnd);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
          v11 = (SFGAOF *)v17;
          v8 = v16;
          v6 = psfgaoOut;
        }
        v7 = v13(v13, v10, phwnd, v8, v14, 0, ppidl, v11);
        if ( v7 >= 0 && v6 )
          *v6 = sfgaoIn & v21;
      }
      v23 = 0;
      if ( v15 )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))v5->Release)(v5->Release, v5);
      v23 = -1;
    }
    CoTaskMemFree(ppwsz);
    v23 = 1;
    if ( v22 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
  }
  return v7;
}
