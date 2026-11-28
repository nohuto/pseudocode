/*
 * XREFs of ??_ECHighContrastActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005E160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005E024 (--1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CHighContrastActiveSetting *__fastcall SystemSettings::DataModel::CHighContrastActiveSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastActiveSetting::~CHighContrastActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
