/*
 * XREFs of ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA
 * Callers:
 *     ?HIDA_Create@@YGPAXPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698B324B (-HIDA_Create@@YGPAXPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHWaitOp_Create@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x698EFFAF (-SHWaitOp_Create@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F7A0F (-SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RegisterWindow@CDesktopBrowser@@UAGJHH@Z @ 0x698FB810 (-RegisterWindow@CDesktopBrowser@@UAGJHH@Z.c)
 *     ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A (-Size@CTravelEntry@@QAEKXZ.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@Z @ 0x6991BCEE (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@.c)
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z @ 0x69940E60 (-_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     _SHILCombineParentAndFirst@16 @ 0x69978441 (_SHILCombineParentAndFirst@16.c)
 *     ?_SetStubWindowInformation@@YGPAXPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A361FC (-_SetStubWindowInformation@@YGPAXPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 *     _ILAppendID@12 @ 0x69AAB3E0 (_ILAppendID@12.c)
 *     _ILSaveToStream@8 @ 0x69AAB900 (_ILSaveToStream@8.c)
 *     ?_SaveHistory@CExplorerBrowser@@AAEJPAUIStream@@@Z @ 0x69AB1DBD (-_SaveHistory@CExplorerBrowser@@AAEJPAUIStream@@@Z.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5941 (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEM.c)
 *     ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0 (-NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z @ 0x69B65F1C (-_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z @ 0x69B6734B (-_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?ILBitsIsEqual@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB3285 (-ILBitsIsEqual@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD25B0 (-GetSizeMax@CByValueConfirmationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2650 (-GetSizeMax@CByValueSingleConflictInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C46820 (-CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0 (-CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     _SHCoCreateCreateIDListChildBindCtx@12 @ 0x69CB52AA (_SHCoCreateCreateIDListChildBindCtx@12.c)
 *     _IPropertyStore_SetIDList@12 @ 0x69CB892C (_IPropertyStore_SetIDList@12.c)
 *     ?GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z @ 0x69CC6183 (-GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder2@@@Z @ 0x69CCEE11 (-OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder.c)
 *     ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33 (-Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ILGetSizeAndDepth(unsigned __int16 *a1, _DWORD *a2)
{
  int v2; // edi
  int v3; // esi
  int v4; // eax

  v2 = 0;
  v3 = 0;
  if ( a1 )
  {
    v3 = 2;
    do
    {
      v4 = *a1;
      if ( !(_WORD)v4 )
        break;
      v3 += v4;
      ++v2;
      a1 = (unsigned __int16 *)((char *)a1 + v4);
    }
    while ( a1 );
  }
  if ( a2 )
    *a2 = v2;
  return v3;
}
