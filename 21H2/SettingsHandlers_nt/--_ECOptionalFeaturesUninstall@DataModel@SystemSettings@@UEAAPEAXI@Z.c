/*
 * XREFs of ??_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180165A08
 * Callers:
 *     ??_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168D80 (--_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ @ 0x180165A44 (--1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesUninstall *__fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesUninstall::~COptionalFeaturesUninstall(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
