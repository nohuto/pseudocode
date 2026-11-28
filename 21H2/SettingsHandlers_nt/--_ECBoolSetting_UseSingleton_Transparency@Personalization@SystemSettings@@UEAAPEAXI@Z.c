/*
 * XREFs of ??_ECBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801021E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAA@XZ @ 0x180102158 (--1CBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *__fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::`vector deleting destructor'(
        SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *this,
        char a2)
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::~CBoolSetting_UseSingleton_Transparency(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
