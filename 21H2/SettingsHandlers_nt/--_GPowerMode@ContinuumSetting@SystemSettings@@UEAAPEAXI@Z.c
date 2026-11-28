/*
 * XREFs of ??_GPowerMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18017F830
 * Callers:
 *     <none>
 * Callees:
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18017F538 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::ContinuumSetting::PowerMode *__fastcall SystemSettings::ContinuumSetting::PowerMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::PowerMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::PowerMode::~PowerMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
