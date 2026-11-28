/*
 * XREFs of ??_ECWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180056AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180056AFC (--1CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CWindowsVolumeUpSetting *__fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsVolumeUpSetting::~CWindowsVolumeUpSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
