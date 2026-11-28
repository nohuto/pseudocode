/*
 * XREFs of ??_GThemeAction@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180127B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x180127BBC (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ThemeAction *__fastcall SystemSettings::Personalization::ThemeAction::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeAction *this,
        char a2)
{
  SystemSettings::Personalization::ThemeAction::~ThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
