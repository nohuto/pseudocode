/*
 * XREFs of ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z @ 0x10238B67 (-OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ??0CFilePickerController@@QAE@XZ @ 0x1032E97A (--0CFilePickerController@@QAE@XZ.c)
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59 (-Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z.c)
 *     ?_UpdateIcon@AccountsSettingsButton@@AAEJXZ @ 0x10361B7B (-_UpdateIcon@AccountsSettingsButton@@AAEJXZ.c)
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 *     ?OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B2C0 (-OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?ShowError@ProgressTile@@QAEJXZ @ 0x1037B4A4 (-ShowError@ProgressTile@@QAEJXZ.c)
 *     ?OnPropertyChanged@SharableItemSelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037C870 (-OnPropertyChanged@SharableItemSelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19CF (-SetBorder@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CImmersiveColor::GetColor(void *this)
{
  int *v3; // [esp+0h] [ebp-10h]
  _DWORD hTheme[2]; // [esp+8h] [ebp-8h] BYREF

  hTheme[0] = 0;
  hTheme[1] = 0;
  GetUserColorPreference(hTheme, 0, v3);
  return GetColorFromPreference(hTheme, (int)this);
}
