/*
 * XREFs of ??_GCAccessPointListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009A92C
 * Callers:
 *     ??_ECAccessPointListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18009D120 (--_ECAccessPointListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180098810 (--1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAccessPointListSetting *__fastcall SystemSettings::DataModel::CAccessPointListSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccessPointListSetting::~CAccessPointListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
