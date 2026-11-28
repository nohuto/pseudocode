/*
 * XREFs of ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QAE@XZ @ 0x101D4D95
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ @ 0x100A9578 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ.c)
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z @ 0x100BC9D0 (-GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0 (-GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266490 (-GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030B830 (-GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z @ 0x1030BCAB (-GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z @ 0x1033AE90 (-v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z.c)
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z @ 0x1033BBE0 (-v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>(
        CEnumerableObjectCollection **this)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this);
}
