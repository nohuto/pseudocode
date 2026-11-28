/*
 * XREFs of ??_ECTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DED80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DECAC (--1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CTimeZoneSetAutoSetting::~CTimeZoneSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
