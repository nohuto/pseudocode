/*
 * XREFs of ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180102A00
 * Callers:
 *     <none>
 * Callees:
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18012F444 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

bool __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this)
{
  return SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode() != 0;
}
