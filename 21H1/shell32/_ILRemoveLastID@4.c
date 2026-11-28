/*
 * XREFs of _ILRemoveLastID@4 @ 0x6993B480
 * Callers:
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _SHBindToParent@16 @ 0x6993B3E0 (_SHBindToParent@16.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528 (-GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF (-_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCo.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 *     ?_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A51B20 (-_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z @ 0x69B324ED (-_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B36381 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z @ 0x69B6801A (-_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 *     ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51 (-FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z.c)
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00 (-RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?Initialize@CCopyMoveToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C739F0 (-Initialize@CCopyMoveToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU2@@Z @ 0x69CB4FCC (-SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV-$CDPA@U_ITEMID_CHILD@@V-$.c)
 *     _HasAnyFilter@4 @ 0x69CB508F (_HasAnyFilter@4.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z @ 0x69CC7963 (-GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z.c)
 *     ?Initialize@CFolderItem@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC7C30 (-Initialize@CFolderItem@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z @ 0x69CCBD8C (-_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95 (-IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall ILRemoveLastID(LPITEMIDLIST pidl)
{
  LPITEMIDLIST v1; // ecx
  BOOL result; // eax
  USHORT cb; // dx
  _WORD *p_cb; // esi

  v1 = pidl;
  result = 0;
  if ( !pidl )
    return 0;
  cb = pidl->mkid.cb;
  if ( pidl->mkid.cb )
  {
    do
    {
      p_cb = &v1->mkid.cb;
      v1 = (LPITEMIDLIST)((char *)v1 + cb);
      cb = v1->mkid.cb;
    }
    while ( v1->mkid.cb );
    *p_cb = 0;
    return 1;
  }
  return result;
}
