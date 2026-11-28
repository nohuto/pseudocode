/*
 * XREFs of ??_ECOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180166270
 * Callers:
 *     ??_ECOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168070 (--_ECOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801662AC (--1COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::~COptionalFeaturesHistoryCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
