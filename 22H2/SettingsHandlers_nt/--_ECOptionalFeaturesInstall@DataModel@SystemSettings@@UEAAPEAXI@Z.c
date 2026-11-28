/*
 * XREFs of ??_ECOptionalFeaturesInstall@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016487C
 * Callers:
 *     ??_ECOptionalFeaturesInstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168010 (--_ECOptionalFeaturesInstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesInstall@DataModel@SystemSettings@@UEAA@XZ @ 0x1801648B8 (--1COptionalFeaturesInstall@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstall *__fastcall SystemSettings::DataModel::COptionalFeaturesInstall::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstall *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstall::~COptionalFeaturesInstall(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
