/*
 * XREFs of ??_GCNavigateURLSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A5580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A54FC (--1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
