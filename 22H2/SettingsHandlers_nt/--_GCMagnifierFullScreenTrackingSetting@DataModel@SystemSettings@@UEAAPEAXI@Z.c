/*
 * XREFs of ??_GCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180067D8C (--1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *__fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::~CMagnifierFullScreenTrackingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
