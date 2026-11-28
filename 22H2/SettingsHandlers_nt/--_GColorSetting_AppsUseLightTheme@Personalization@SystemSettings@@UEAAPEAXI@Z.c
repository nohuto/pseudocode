/*
 * XREFs of ??_GColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180102900
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18010293C (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *__fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::~ColorSetting_AppsUseLightTheme(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
