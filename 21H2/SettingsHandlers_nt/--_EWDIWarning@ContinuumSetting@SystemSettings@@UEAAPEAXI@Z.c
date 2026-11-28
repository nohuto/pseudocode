/*
 * XREFs of ??_EWDIWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801800D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18017FF88 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::ContinuumSetting::WDIWarning *__fastcall SystemSettings::ContinuumSetting::WDIWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::WDIWarning::~WDIWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
