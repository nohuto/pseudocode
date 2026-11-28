/*
 * XREFs of ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7420
 * Callers:
 *     ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D73A0 (-DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800D73E0 (-HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800D87BC (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800D8814 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     GetCurrentTimeZoneId @ 0x1801D110C (GetCurrentTimeZoneId.c)
 *     CheckDstDisabledSetting @ 0x1801D13F4 (CheckDstDisabledSetting.c)
 *     GetCurrentTzObservanceInfo @ 0x1801D1620 (GetCurrentTzObservanceInfo.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  CTimeZoneLogicSingleton *v2; // rcx
  int CurrentTzObservanceInfo; // edi
  char v4; // cl
  _DWORD v5[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v6[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v7; // [rsp+24Eh] [rbp-12Ah]
  unsigned __int16 v8[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(v8, 0, sizeof(v8));
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
  if ( (int)GetCurrentTimeZoneId(v8, 0x80uLL) >= 0 )
  {
    CurrentTzObservanceInfo = GetCurrentTzObservanceInfo(v8, v6);
    if ( CurrentTzObservanceInfo < 0 )
    {
      v4 = *((_BYTE *)this + 249);
    }
    else
    {
      v4 = v7 != 0;
      *((_BYTE *)this + 249) = v7 != 0;
    }
    if ( v4 )
    {
      if ( (int)CheckDstDisabledSetting(v5) >= 0 )
        *((_BYTE *)this + 248) = v5[0] == 0;
    }
    else
    {
      *((_BYTE *)this + 248) = 0;
    }
    if ( CurrentTzObservanceInfo >= 0 )
      *((_BYTE *)this + 250) = 1;
  }
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals((CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton);
}
