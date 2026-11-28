/*
 * XREFs of ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AAEXXZ @ 0x102B57AF (-_EnsureTooltip@CAppListTileElement@@AAEXXZ.c)
 *     ?s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z @ 0x1037BC22 (-s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z @ 0x104001ED (-AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z.c)
 *     ?Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x10401878 (-Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettin.c)
 * Callees:
 *     ??$IsSubclassOf@VRichText@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x10283054 (--$IsSubclassOf@VRichText@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::RichText>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::RichText>(this) )
    return this;
  return (void *)v2;
}
