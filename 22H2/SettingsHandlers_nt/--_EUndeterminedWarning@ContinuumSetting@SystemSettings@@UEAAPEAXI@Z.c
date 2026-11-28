/*
 * XREFs of ??_EUndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18017EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18017ECF8 (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::ContinuumSetting::UndeterminedWarning *__fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::UndeterminedWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::UndeterminedWarning::~UndeterminedWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
