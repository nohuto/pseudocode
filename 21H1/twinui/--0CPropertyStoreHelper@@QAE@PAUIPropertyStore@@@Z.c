/*
 * XREFs of ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963
 * Callers:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@W42@@Z @ 0x100A0560 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveAppl.c)
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CG?AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplication@@@Z @ 0x100C941E (-s_GetSwitcherFlags@CSwitcherNotificationService@@CG-AW4APP_SWITCHER_FLAGS@@PAUIImmersiveApplica.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z @ 0x100C94F3 (-GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C95C2 (-SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9685 (-s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLA.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF (-SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 *     ?CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z @ 0x10220C52 (-CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z @ 0x103661E2 (-GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z.c)
 *     ?GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z @ 0x103DED25 (-GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z.c)
 *     ?_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z @ 0x103E0C24 (-_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAUIPropertyStore@@IH@Z @ 0x103E5BD0 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICA.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z @ 0x103E7536 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E899A (-IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLI.c)
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z @ 0x103FEEB8 (-InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CPropertyStoreHelper *__thiscall CPropertyStoreHelper::CPropertyStoreHelper(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2)
{
  *(_DWORD *)this = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
