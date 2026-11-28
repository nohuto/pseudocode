/*
 * XREFs of ??_ECMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x180067C4C (--1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CMagnifierTrackingInfoText *__fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierTrackingInfoText *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierTrackingInfoText::~CMagnifierTrackingInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
