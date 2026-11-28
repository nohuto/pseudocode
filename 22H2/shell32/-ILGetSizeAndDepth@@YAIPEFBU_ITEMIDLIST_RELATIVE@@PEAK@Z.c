/*
 * XREFs of ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8
 * Callers:
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180018CD8 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180061B34 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180063890 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180076190 (-GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180078A74 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18007908C (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180079430 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     InitVariantFromIDList @ 0x18009AEB4 (InitVariantFromIDList.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800AE7B0 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1800BB8E4 (-SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x1800BEFF8 (-_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D62F8 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x1800DAB1C (-Size@CTravelEntry@@QEAAKXZ.c)
 *     SHILCombineParentAndFirst @ 0x1800EE6AC (SHILCombineParentAndFirst.c)
 *     ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100480 (-Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180105200 (-ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FC0C0 (-_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801FF9A0 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ILAppendID @ 0x180295910 (ILAppendID.c)
 *     ILSaveToStream @ 0x180295EC0 (ILSaveToStream.c)
 *     ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x18029DF50 (-_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x1802A14BC (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A3278 (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_IT.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180365B24 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180376F8C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x180384E2C (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1803866EC (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803C0C90 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E4CF0 (-ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1803E6038 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x1803E61C8 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18040B6E0 (-GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18040B790 (-GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804A9930 (-CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804CB4F0 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x180533298 (SHCoCreateCreateIDListChildBindCtx.c)
 *     IPropertyStore_SetIDList @ 0x180537C5C (IPropertyStore_SetIDList.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x180549510 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x180553E18 (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x18058AD78 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ILGetSizeAndDepth(const struct _ITEMIDLIST_RELATIVE *a1, unsigned int *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r9
  unsigned int v3; // r10d
  unsigned int v4; // r8d

  v2 = a1;
  v3 = 0;
  v4 = 0;
  if ( a1 )
  {
    v4 = 2;
    do
    {
      if ( !*(_WORD *)v2 )
        break;
      ++v3;
      v4 += *(unsigned __int16 *)v2;
      v2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v2 + *(unsigned __int16 *)v2);
    }
    while ( v2 );
  }
  if ( a2 )
    *a2 = v3;
  return v4;
}
