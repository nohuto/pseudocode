/*
 * XREFs of ??_GCOptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180167FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x18016802C (--1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::~COptionalFeaturesHistoryEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
