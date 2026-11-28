/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800D8C70
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800D6F70 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D7280 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800D88F4 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetCurrentTimeZoneId @ 0x1801D110C (GetCurrentTimeZoneId.c)
 *     CheckDstDisabledSetting @ 0x1801D13F4 (CheckDstDisabledSetting.c)
 *     GetCurrentTzObservanceInfo @ 0x1801D1620 (GetCurrentTzObservanceInfo.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  __int64 result; // rax
  _DWORD v2[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v3[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v4; // [rsp+24Eh] [rbp-12Ah]
  unsigned __int16 v5[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(v5, 0, sizeof(v5));
  result = GetCurrentTimeZoneId(v5, 0x80uLL);
  if ( (int)result < 0 )
  {
    word_18034085A[0] = 0;
  }
  else
  {
    result = StringCchCopyW((char *)word_18034085A, 128LL, (char *)v5);
    if ( (int)result >= 0 )
    {
      result = GetCurrentTzObservanceInfo(v5, v3);
      if ( (int)result >= 0 )
      {
        *(&word_180340858 + 1) = v4 != 0;
        result = CheckDstDisabledSetting(v2);
        if ( (int)result >= 0 )
          word_180340858 = v2[0] == 0;
      }
    }
  }
  return result;
}
