/*
 * XREFs of ??_ECAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D6380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D63BC (--1CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAutomaticDSTAdjustSetting *__fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::~CAutomaticDSTAdjustSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
