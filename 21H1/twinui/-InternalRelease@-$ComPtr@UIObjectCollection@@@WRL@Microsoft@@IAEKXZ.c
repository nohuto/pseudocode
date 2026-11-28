/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1300 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UAGJPAUIImmersiveApplication@@W4SWITCHER.c)
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ @ 0x100A9578 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ.c)
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 *     ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QAE@XZ @ 0x101D4D95 (--1-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CImageDownloadTaskGroup@@EAE@XZ @ 0x102069E0 (--1CImageDownloadTaskGroup@@EAE@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z @ 0x10207759 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z.c)
 *     ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0 (-GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266490 (-GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030B830 (-GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z @ 0x1030BCAB (-GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z.c)
 *     ?Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030D600 (-Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ??1CPickerController@@MAE@XZ @ 0x10322BF1 (--1CPickerController@@MAE@XZ.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 *     ?_ModalComplete@CPickerController@@AAEXXZ @ 0x1032800C (-_ModalComplete@CPickerController@@AAEXXZ.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z @ 0x1032D288 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AAEJPAUIInspectable@@@Z.c)
 *     ?CompleteFileUpdate@CFilePickerController@@UAGJPAUIFileUpdateResult@@@Z @ 0x1032FF60 (-CompleteFileUpdate@CFilePickerController@@UAGJPAUIFileUpdateResult@@@Z.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z @ 0x1033AE90 (-v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z.c)
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z @ 0x1033BBE0 (-v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CGPAUHWND__@@PAUIImmersiveApplication@@@Z @ 0x10344026 (-_GetPresentedWindowInGlom@CProjectionManager@@CGPAUHWND__@@PAUIImmersiveApplication@@@Z.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CG_NPAUHWND__@@PAUIImmersiveApplication@@@Z @ 0x10344181 (-_IsWindowPresentedInGlom@CProjectionManager@@CG_NPAUHWND__@@PAUIImmersiveApplication@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 *     ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectArray@@@Z @ 0x103860E0 (-GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectA.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 *     ?GetViews@ApplicationViewFilteredCollection@@UAGJPAPAUIObjectArray@@@Z @ 0x1038DD30 (-GetViews@ApplicationViewFilteredCollection@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065 (-MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Release@CEnumerableObjectCollection@@UAGKXZ @ 0x100BCD80 (-Release@CEnumerableObjectCollection@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(CEnumerableObjectCollection **this)
{
  CEnumerableObjectCollection *v1; // edx
  int result; // eax
  unsigned int (__stdcall *v3)(CEnumerableObjectCollection *__hidden); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(CEnumerableObjectCollection *__hidden))(*(_DWORD *)v1 + 8);
    if ( v3 == CEnumerableObjectCollection::Release )
      return CEnumerableObjectCollection::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, CEnumerableObjectCollection *))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
