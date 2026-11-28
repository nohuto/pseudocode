/*
 * XREFs of ?_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x103CE2DA
 * Callers:
 *     __ConvertTimeHelper@16 @ 0x103CE7C6 (__ConvertTimeHelper@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z @ 0x103CE111 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z.c)
 */

int __fastcall _ConvertTimeZone(CTimeZoneInformationCache_InitOnDemand *a1, __int16 a2, __int16 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // eax
  const TIME_ZONE_INFORMATION *TZIForYear; // eax
  BOOL v7; // eax
  const TIME_ZONE_INFORMATION *v8; // eax
  signed int LastError; // eax
  bool v10; // sf
  USHORT v12; // [esp-10h] [ebp-ECh]
  USHORT v13; // [esp-10h] [ebp-ECh]
  struct _TIME_ZONE_INFORMATION v16; // [esp+10h] [ebp-CCh] BYREF
  SYSTEMTIME UniversalTime; // [esp+C4h] [ebp-18h] BYREF

  v3 = 0;
  v4 = a2 & 0xFF00;
  v5 = a3 & 0xFF00;
  if ( v4 == 256 )
  {
    if ( v5 != 512 )
      return v3;
    *(_DWORD *)&UniversalTime.wYear = *(_DWORD *)a1;
    v12 = *(_WORD *)a1;
    *(_DWORD *)&UniversalTime.wDayOfWeek = *((_DWORD *)a1 + 1);
    *(_DWORD *)&UniversalTime.wHour = *((_DWORD *)a1 + 2);
    *(_DWORD *)&UniversalTime.wSecond = *((_DWORD *)a1 + 3);
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(a1, v12, &v16);
    v7 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, (LPSYSTEMTIME)a1);
  }
  else
  {
    if ( v4 != 512 || v5 != 256 )
      return v3;
    *(_DWORD *)&UniversalTime.wYear = *(_DWORD *)a1;
    v13 = *(_WORD *)a1;
    *(_DWORD *)&UniversalTime.wDayOfWeek = *((_DWORD *)a1 + 1);
    *(_DWORD *)&UniversalTime.wHour = *((_DWORD *)a1 + 2);
    *(_DWORD *)&UniversalTime.wSecond = *((_DWORD *)a1 + 3);
    v8 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(a1, v13, &v16);
    v7 = TzSpecificLocalTimeToSystemTime(v8, &UniversalTime, (LPSYSTEMTIME)a1);
  }
  if ( !v7 )
  {
    LastError = GetLastError();
    v3 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      return -2147467259;
  }
  return v3;
}
