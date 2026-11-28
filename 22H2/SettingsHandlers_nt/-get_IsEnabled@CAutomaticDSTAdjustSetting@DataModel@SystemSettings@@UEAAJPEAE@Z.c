/*
 * XREFs of ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6540
 * Callers:
 *     <none>
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D7D84 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x1802143FC (IsTimeZoneAutoUpdateEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool *a2)
{
  CTimeZoneLogicSingleton *v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 250) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  v6 = 0;
  *a2 = ((int)IsTimeZoneAutoUpdateEnabled(&v6) < 0 || !v6)
     && CTimeZoneLogicSingleton::CanModifyTimeZone(v4)
     && *((_BYTE *)this + 249) != 0;
  return 0LL;
}
