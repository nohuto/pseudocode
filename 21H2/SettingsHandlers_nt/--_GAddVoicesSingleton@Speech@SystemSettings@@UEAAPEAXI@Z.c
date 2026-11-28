/*
 * XREFs of ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C4D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800C4BCC (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Speech::AddVoicesSingleton *__fastcall SystemSettings::Speech::AddVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::Speech::AddVoicesSingleton *this,
        char a2)
{
  SystemSettings::Speech::AddVoicesSingleton::~AddVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
