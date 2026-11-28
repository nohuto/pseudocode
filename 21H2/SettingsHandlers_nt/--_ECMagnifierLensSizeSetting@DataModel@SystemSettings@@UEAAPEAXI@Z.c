/*
 * XREFs of ??_ECMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180068070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800680AC (--1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CMagnifierLensSizeSetting *__fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::~CMagnifierLensSizeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
