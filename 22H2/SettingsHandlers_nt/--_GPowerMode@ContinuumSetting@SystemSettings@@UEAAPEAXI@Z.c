/*
 * XREFs of ??_GPowerMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18017EA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18017E758 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
