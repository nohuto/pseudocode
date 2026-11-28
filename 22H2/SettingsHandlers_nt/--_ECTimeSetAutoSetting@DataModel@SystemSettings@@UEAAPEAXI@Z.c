/*
 * XREFs of ??_ECTimeSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD9E8 (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CTimeSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeSetAutoSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeSetAutoSetting::~CTimeSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
