/*
 * XREFs of ??_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800FF0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x1800FF10C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::BackgroundHistory *__fastcall SystemSettings::Personalization::BackgroundHistory::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundHistory *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundHistory::~BackgroundHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
