/*
 * XREFs of ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6290
 * Callers:
 *     <none>
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D7D84 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x1802143FC (IsTimeZoneAutoUpdateEnabled.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  CTimeZoneLogicSingleton *v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  *a2 = 1;
  if ( (int)IsTimeZoneAutoUpdateEnabled(&v5) >= 0 && v5 || !CTimeZoneLogicSingleton::CanModifyTimeZone(v3) )
    *a2 = 0;
  return 0LL;
}
