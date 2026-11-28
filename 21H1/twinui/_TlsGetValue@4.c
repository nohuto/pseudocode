/*
 * XREFs of _TlsGetValue@4 @ 0x10127F1B
 * Callers:
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF400 (-_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z @ 0x102B1213 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9 (-_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z.c)
 *     ?Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1035E1AD (-Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 *     ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59 (-Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z.c)
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 *     ?_CreateDuiElement@CSplashScreenUIController@@AAEJXZ @ 0x103A6CE7 (-_CreateDuiElement@CSplashScreenUIController@@AAEJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z @ 0x103CCEE0 (-DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD140 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x103CD2CE (-_InitParserForThread@CDUIResourceManager@@AAEJXZ.c)
 *     ?_UninitParserForThread@CDUIResourceManager@@AAEXXZ @ 0x103CD3EE (-_UninitParserForThread@CDUIResourceManager@@AAEXXZ.c)
 *     ?AddCapability@PermissionsUI@@QAEJPBG@Z @ 0x10400142 (-AddCapability@PermissionsUI@@QAEJPBG@Z.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z @ 0x104001ED (-AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z.c)
 *     ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE (-AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z.c)
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x1040056E (-AddToggleSettingToPermissions@PermissionsUI@@AAEJPAUIBooleanSetting@@PAUISettingsProvider@@PAVE.c)
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
{
  return __imp__TlsGetValue@4(dwTlsIndex);
}
