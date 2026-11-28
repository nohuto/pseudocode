/*
 * XREFs of ??_GCOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801641F4
 * Callers:
 *     ??_ECOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168E20 (--_ECOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180164230 (--1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::~COptionalFeaturesProgressCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
