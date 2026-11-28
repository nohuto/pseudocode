/*
 * XREFs of ??_GCDateTimeStatusSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D6890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D68CC (--1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CDateTimeStatusSetting *__fastcall SystemSettings::DataModel::CDateTimeStatusSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDateTimeStatusSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeStatusSetting::~CDateTimeStatusSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
