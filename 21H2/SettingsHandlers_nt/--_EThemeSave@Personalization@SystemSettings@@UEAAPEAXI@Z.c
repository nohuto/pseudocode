/*
 * XREFs of ??_EThemeSave@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180125770
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x1801257AC (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ThemeSave *__fastcall SystemSettings::Personalization::ThemeSave::`vector deleting destructor'(
        SystemSettings::Personalization::ThemeSave *this,
        char a2)
{
  SystemSettings::Personalization::ThemeSave::~ThemeSave(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
