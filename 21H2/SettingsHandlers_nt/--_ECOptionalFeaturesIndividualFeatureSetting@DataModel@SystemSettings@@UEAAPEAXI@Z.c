/*
 * XREFs of ??_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016490C
 * Callers:
 *     ??_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168DD0 (--_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180164948 (--1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::~COptionalFeaturesIndividualFeatureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
