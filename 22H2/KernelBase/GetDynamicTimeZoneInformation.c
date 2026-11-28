/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x180060FF0
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180061C98 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x1800614A0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x1800620B8 (GetDynamicTimeZoneInformationRaw.c)
 *     RTL_DTZItoDTZI @ 0x180062800 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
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
