/*
 * XREFs of ??_GColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180106830
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18010686C (--1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *__fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::~ColorSetting_SystemUsesLightTheme(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
