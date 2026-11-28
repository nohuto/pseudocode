/*
 * XREFs of _DPA_Destroy@4 @ 0x6995D9E0
 * Callers:
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698C0B40 (-DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ.c)
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ??1CControlPanelAppletList@@EAE@XZ @ 0x698EBE04 (--1CControlPanelAppletList@@EAE@XZ.c)
 *     ?Destroy@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QAEHXZ @ 0x698EBEE2 (-Destroy@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QA.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280 (-_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?CPLD_Destroy@@YGXPAUControlData@@@Z @ 0x69946475 (-CPLD_Destroy@@YGXPAUControlData@@@Z.c)
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6995E22E (-_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ @ 0x6995FE98 (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ.c)
 *     ??1COpenWithMenu@@MAE@XZ @ 0x6996061C (--1COpenWithMenu@@MAE@XZ.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 *     CallCopyHooks @ 0x69A78D21 (CallCopyHooks.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69ACA81A (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ @ 0x69AE17C3 (-Destroy@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18B00 (-EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?Destroy@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C7CF (-Destroy@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C7FB (-Destroy@-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C827 (-Destroy@-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C853 (-Destroy@-$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9736E (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9D2DF (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     _DPA_Clone@8 @ 0x69CED980 (_DPA_Clone@8.c)
 *     ?Destroy@?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QAEHXZ @ 0x69CF9471 (-Destroy@-$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V-$CTContainer_PolicyUnOwned@UWALLPAPER_S.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x69CF94A3 (-Destroy@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x6995DA21 (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v2; // [esp+0h] [ebp-4h]
  void *savedregs; // [esp+4h] [ebp+0h]

  if ( !hdpa )
    return 1;
  if ( *((_DWORD *)hdpa + 1) && CCv6s_HeapFree(v2, savedregs) < 0 )
    return 0;
  return CCv6s_HeapFree(v2, savedregs) >= 0;
}
