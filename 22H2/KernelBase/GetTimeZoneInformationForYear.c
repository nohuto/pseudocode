/*
 * XREFs of GetTimeZoneInformationForYear @ 0x180060F50
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180061160 (RtlpGetDynamicTimeZoneInformation.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800614A0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180061E8C (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RTL_TZItoTZI @ 0x180062584 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !(unsigned int)RtlpGetDynamicTimeZoneInformation(pdtzi, v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear(v6, wYear);
  RTL_TZItoTZI(v6, ptzi);
  ConvertTimeZoneMuiStrings(v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
