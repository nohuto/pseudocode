/*
 * XREFs of ??_ECOptionalFeaturesCancel@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180166068
 * Callers:
 *     ??_ECOptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180168E00 (--_ECOptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesCancel@DataModel@SystemSettings@@UEAA@XZ @ 0x1801660A4 (--1COptionalFeaturesCancel@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesCancel *__fastcall SystemSettings::DataModel::COptionalFeaturesCancel::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesCancel::~COptionalFeaturesCancel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
