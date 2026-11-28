/*
 * XREFs of ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18000CD3C
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000A7CC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801F8D80 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180263468 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x18032D740 (--0CFilePickerController@@QEAA@XZ.c)
 *     ??0CPickerController@@QEAA@XZ @ 0x18032D940 (--0CPickerController@@QEAA@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18036D7E0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x18036EA84 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180371070 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18038F6D0 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180390140 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803903F4 (-ShowError@ProgressTile@@QEAAJXZ.c)
 *     ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180391E20 (-OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EAC10 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18043C590 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveColor::GetColor(unsigned int a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  GetUserColorPreference(&v3, 0LL);
  return GetColorFromPreference(&v3, a1, 0LL, 1LL);
}
