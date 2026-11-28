/*
 * XREFs of ??_GVoicePackageSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800D1D7C (--1VoicePackageSetting@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Speech::VoicePackageSetting *__fastcall SystemSettings::Speech::VoicePackageSetting::`scalar deleting destructor'(
        SystemSettings::Speech::VoicePackageSetting *this,
        char a2)
{
  SystemSettings::Speech::VoicePackageSetting::~VoicePackageSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
