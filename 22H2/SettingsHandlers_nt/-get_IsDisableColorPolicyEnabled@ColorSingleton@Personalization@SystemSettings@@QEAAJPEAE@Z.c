/*
 * XREFs of ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18012F9A4
 * Callers:
 *     ?get_IsSetByGroupPolicy@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180100F40 (-get_IsSetByGroupPolicy@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180101930 (-get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18012F9D4 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        bool *a2)
{
  *a2 = SHRestricted(REST_NODISPLAYAPPEARANCEPAGE) != 0;
  return 0LL;
}
