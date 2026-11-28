/*
 * XREFs of ??_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016344C
 * Callers:
 *     ??_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168EA0 (--_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180163488 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesCollectionSetting::~COptionalFeaturesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
