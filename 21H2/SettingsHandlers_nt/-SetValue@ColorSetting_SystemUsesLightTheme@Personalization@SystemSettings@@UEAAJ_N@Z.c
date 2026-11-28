/*
 * XREFs of ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801069D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        unsigned __int8 a2)
{
  return SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(a2);
}
