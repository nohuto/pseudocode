/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x1801D0840
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D6640 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800D7E90 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800D80F8 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     DoesTimeZoneUseDst @ 0x1801D07D0 (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x1801D0FBC (SetSystemTimeZone.c)
 * Callees:
 *     UtcToTzTime @ 0x1801D08C4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D0B28 (GetTzObservanceInfo.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentTzObservanceInfo(unsigned __int16 *a1, void *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  unsigned __int16 v6[144]; // [rsp+30h] [rbp-138h] BYREF

  GetSystemTime(&SystemTime);
  result = UtcToTzTime(a1, &SystemTime, v6);
  if ( (int)result >= 0 )
    return GetTzObservanceInfo(v6, a2);
  return result;
}
