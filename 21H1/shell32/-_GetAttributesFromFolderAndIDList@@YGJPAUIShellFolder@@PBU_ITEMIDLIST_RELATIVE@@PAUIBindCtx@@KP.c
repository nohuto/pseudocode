/*
 * XREFs of ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z @ 0x698A7A89 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ @ 0x69961635 (-ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ.c)
 *     ?GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z @ 0x6997B430 (-GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z.c)
 *     ?SHGetAttributes@@YGKPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x69A3874F (-SHGetAttributes@@YGKPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82 (-GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 *     ?_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69A60C30 (-_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C60 (-CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z @ 0x69ABC5E3 (-_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69ADA410 (-CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AEFD10 (-AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z @ 0x69AEFF9E (-CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z.c)
 *     ?Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z @ 0x69B44510 (-Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46D31 (-_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AAEKK@Z @ 0x69B54667 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AAEKK@Z.c)
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA86E0 (-EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA87B0 (-FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90 (-Save@CFolderShortcut@@UAGJPBGH@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z @ 0x69C0A0C2 (-_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z.c)
 *     ?DVCompareFolderness@@YGHPAUIShellFolder@@PBU_ITEMID_CHILD@@1@Z @ 0x69C28590 (-DVCompareFolderness@@YGHPAUIShellFolder@@PBU_ITEMID_CHILD@@1@Z.c)
 *     ?_FilterItem@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIItemFilter@@PAUIQueryContinue@@HK@Z @ 0x69C2AC70 (-_FilterItem@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInf.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 *     ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71 (-_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_UseShortcut@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45E1A (-_UseShortcut@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C65886 (-OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@PAUIPersistFile@@@Z @ 0x69C6F8BE (-GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@P.c)
 *     ?IsNotifiedItemValid@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBB906 (-IsNotifiedItemValid@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_TBStyleForPidl@CISFBand@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CD06A0 (-_TBStyleForPidl@CISFBand@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z.c)
 *     ?_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CD0718 (-_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z @ 0x69CD7D24 (-OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z @ 0x69CE65B0 (-v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _GetAttributesFromFolderAndIDList@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        IShellFolder *a4,
        struct IBindCtx *a5,
        unsigned int a6,
        unsigned int *a7)
{
  const ITEMIDLIST *v7; // edi
  void *v8; // ecx
  HRESULT v9; // ebx
  ITEMIDLIST *v10; // eax
  ITEMIDLIST *v11; // esi
  const ITEMIDLIST *v12; // ecx
  USHORT cb; // dx
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-20h]
  const ITEMIDLIST *v16; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  IShellFolder *psf; // [esp+18h] [ebp-8h] BYREF

  v7 = a1;
  psf = a2;
  v8 = 0;
  ppv = 0;
  v9 = -2147024809;
  v16 = 0;
  if ( a1 )
  {
    if ( psf && ILIsChild(v15) )
    {
      v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
             psf->lpVtbl->QueryInterface,
             psf,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &ppv);
    }
    else
    {
      v10 = ILClone(v7);
      v11 = v10;
      if ( !v10 )
        return -2147024882;
      ILRemoveLastID(v10);
      v9 = SHBindToObject(psf, v11, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      CoTaskMemFree(v11);
    }
    if ( v9 >= 0 )
    {
      v12 = v7;
      if ( v7->mkid.cb )
      {
        cb = v7->mkid.cb;
        do
        {
          v12 = v7;
          v7 = (const ITEMIDLIST *)((char *)v7 + cb);
          cb = v7->mkid.cb;
        }
        while ( v7->mkid.cb );
      }
      v16 = v12;
    }
    v8 = ppv;
  }
  if ( v9 >= 0 )
  {
    psf = a4;
    v9 = (*(int (__thiscall **)(_DWORD, void *, int, const ITEMIDLIST **, IShellFolder **))(*(_DWORD *)v8 + 36))(
           *(_DWORD *)(*(_DWORD *)v8 + 36),
           v8,
           1,
           &v16,
           &psf);
    if ( v9 >= 0 )
      a5->__vftable = (IBindCtx_vtbl *)((unsigned int)a4 & (unsigned int)psf);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v9;
}
