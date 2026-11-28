/*
 * XREFs of ??_GCNavigateURLSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A47A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A471C (--1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CNavigateURLSetting *__fastcall SystemSettings::DataModel::CNavigateURLSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNavigateURLSetting::~CNavigateURLSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
