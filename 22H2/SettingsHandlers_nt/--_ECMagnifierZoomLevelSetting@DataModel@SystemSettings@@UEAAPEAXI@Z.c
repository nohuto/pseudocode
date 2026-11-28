/*
 * XREFs of ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800738B0 (--1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CMagnifierZoomLevelSetting *__fastcall SystemSettings::DataModel::CMagnifierZoomLevelSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierZoomLevelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
