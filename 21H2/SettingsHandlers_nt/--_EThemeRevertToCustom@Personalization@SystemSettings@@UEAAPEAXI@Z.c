/*
 * XREFs of ??_EThemeRevertToCustom@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180125F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x180125FCC (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ThemeRevertToCustom *__fastcall SystemSettings::Personalization::ThemeRevertToCustom::`vector deleting destructor'(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        char a2)
{
  SystemSettings::Personalization::ThemeRevertToCustom::~ThemeRevertToCustom(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
