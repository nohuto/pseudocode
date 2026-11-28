/*
 * XREFs of ??_ECOptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180167020
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x18016705C (--1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::~COptionalFeaturesInstalledEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
