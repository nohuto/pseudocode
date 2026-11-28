/*
 * XREFs of ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180186540
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800621E0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800621E0.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // cl
  __int128 v3; // [rsp+20h] [rbp-28h]
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *(_QWORD *)&v3 = L"PowerMonitor.BatteryConsumptionThreshold";
  *((_QWORD *)&v3 + 1) = 40LL;
  v4 = v3;
  if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180394D08, &v4, (__int64)&v5)
    || (v2 = v5, (unsigned int)(v5 - 1) > 0x63) )
  {
    v2 = 10;
    v5 = 10;
  }
  *((_BYTE *)this + 226) = v2;
}
