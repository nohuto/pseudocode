/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x180002F70
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x1800614A0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x180062800 (RTL_DTZItoDTZI.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180062CFC (GetSpecificDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

DWORD __cdecl EnumDynamicTimeZoneInformation(const DWORD dwIndex, PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD SpecificDynamicTimeZoneInformation; // edi
  _BYTE v5[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(dwIndex, 0LL, v5);
  if ( !SpecificDynamicTimeZoneInformation )
  {
    RTL_DTZItoDTZI(v5, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(v5, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  }
  return SpecificDynamicTimeZoneInformation;
}
