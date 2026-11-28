/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x180061000
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180061CA8 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x1800614B0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x1800620C8 (GetDynamicTimeZoneInformationRaw.c)
 *     RTL_DTZItoDTZI @ 0x180062810 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  DWORD DynamicTimeZoneInformationRaw; // edi
  DWORD result; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DynamicTimeZoneInformationRaw = GetDynamicTimeZoneInformationRaw(SystemInformation);
  result = -1;
  if ( DynamicTimeZoneInformationRaw != -1 )
  {
    RTL_DTZItoDTZI(SystemInformation, pTimeZoneInformation);
    ConvertTimeZoneMuiStrings(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
