/*
 * XREFs of ??_GCOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801656CC
 * Callers:
 *     ??_ECOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180167FE0 (--_ECOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180165708 (--1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::~COptionalFeaturesInstallableCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
