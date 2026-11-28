/*
 * XREFs of GetTimeZoneInformation @ 0x1800613E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800614B0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x180062594 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     GetSystemGlobalData @ 0x1800B3BCC (GetSystemGlobalData.c)
 *     GetClientTimeZoneInformation @ 0x1801269C4 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD ClientTimeZoneInformation; // ebx
  int v3; // eax
  __int64 v4; // rcx
  DWORD v6[4]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE SystemInformation[176]; // [rsp+30h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v3 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v3 < 0 )
    {
      BaseSetLastNTError(v3);
      return -1;
    }
    GetSystemGlobalData(v4, v6);
    ClientTimeZoneInformation = v6[0];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation == -1 )
    return -1;
  RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
  ConvertTimeZoneMuiStrings(SystemInformation, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  return ClientTimeZoneInformation;
}
