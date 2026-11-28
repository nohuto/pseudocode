/*
 * XREFs of ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180095FF8
 * Callers:
 *     ??_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z @ 0x18009D0F0 (--_ECSubsidyUnlockSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180095664 (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CSubsidyUnlockSetting *__fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSubsidyUnlockSetting::~CSubsidyUnlockSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
