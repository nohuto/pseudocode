/*
 * XREFs of ??_GThemeHelper@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180133780
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x1801337BC (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ThemeHelper *__fastcall SystemSettings::Personalization::ThemeHelper::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeHelper *this,
        char a2)
{
  SystemSettings::Personalization::ThemeHelper::~ThemeHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
