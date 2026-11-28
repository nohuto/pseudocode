/*
 * XREFs of CheckDstDisabledSetting @ 0x1801D0614
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D6640 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800D7E90 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x1801D015C (ExtractTimeZoneId.c)
 * Callees:
 *     GetTimeZoneInformationKey @ 0x1801CFA78 (GetTimeZoneInformationKey.c)
 *     GetDWordRegValue @ 0x1801CFC64 (GetDWordRegValue.c)
 *     GetCurrentTimeZoneId @ 0x1801D032C (GetCurrentTimeZoneId.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int v2; // edi
  int TimeZoneInformationKey; // ebx
  int CurrentTimeZoneId; // eax
  int v6; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+30h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+48h] [rbp-C0h] BYREF
  char v9[256]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0;
  *a1 = 0;
  TimeZoneInformationKey = GetTimeZoneInformationKey((HKEY *)&v7);
  if ( TimeZoneInformationKey >= 0 )
  {
    if ( GetDWordRegValue((HKEY)v7, (const WCHAR *)L"DynamicDaylightTimeDisabled", (BYTE *)&v6) )
    {
      if ( !v6 )
        return (unsigned int)TimeZoneInformationKey;
      v2 = 2;
    }
    if ( GetTimeZoneInformation(&TimeZoneInformation) != -1
      && *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear
      && *(_QWORD *)&TimeZoneInformation.StandardDate.wHour == *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour )
    {
      memset_0(v9, 0, sizeof(v9));
      CurrentTimeZoneId = GetCurrentTimeZoneId(v9, 0x80u);
      TimeZoneInformationKey = CurrentTimeZoneId;
      if ( CurrentTimeZoneId >= 0 )
      {
        if ( (v7 = 0LL, CurrentTimeZoneId == 262660)
          && (*(_QWORD *)&TimeZoneInformation.StandardDate.wYear || *(_QWORD *)&TimeZoneInformation.StandardDate.wHour)
          || CurrentTimeZoneId != 262660
          && v2 == 2
          && !*(_QWORD *)&TimeZoneInformation.StandardDate.wYear
          && !*(_QWORD *)&TimeZoneInformation.StandardDate.wHour )
        {
          *a1 = 1;
        }
      }
    }
  }
  return (unsigned int)TimeZoneInformationKey;
}
