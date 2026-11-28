/*
 * XREFs of ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62
 * Callers:
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z @ 0x69A403C0 (-HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z.c)
 *     ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82 (-GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AF2140 (-BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B5E160 (-BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B684F0 (-BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B687D0 (-CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 *     ?_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C41AA5 (-_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU.c)
 *     ?_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C43BF1 (-_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60 (-BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC9290 (-Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ILIsChild(unsigned __int16 *this)
{
  int v1; // eax
  _WORD *v2; // edx
  int result; // eax

  if ( !this )
    return 1;
  v1 = *this;
  if ( !(_WORD)v1 )
    return 1;
  v2 = (unsigned __int16 *)((char *)this + v1);
  if ( !(unsigned __int16 *)((char *)this + v1) )
    return 1;
  result = 0;
  if ( !*v2 )
    return 1;
  return result;
}
