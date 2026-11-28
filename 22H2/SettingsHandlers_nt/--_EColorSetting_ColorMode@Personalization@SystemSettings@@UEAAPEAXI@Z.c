/*
 * XREFs of ??_EColorSetting_ColorMode@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180102A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x180102AAC (--1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ColorSetting_ColorMode *__fastcall SystemSettings::Personalization::ColorSetting_ColorMode::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorMode::~ColorSetting_ColorMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
