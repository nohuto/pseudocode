/*
 * XREFs of ??_ECLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007A8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007A8FC (--1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLastProductKeySetting *__fastcall SystemSettings::DataModel::CLastProductKeySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CLastProductKeySetting::~CLastProductKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
