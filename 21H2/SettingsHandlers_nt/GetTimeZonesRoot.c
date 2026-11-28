/*
 * XREFs of GetTimeZonesRoot @ 0x1801D07E4
 * Callers:
 *     GetMUIString @ 0x1801D0E0C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801D110C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801D16A4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D1908 (GetTzObservanceInfo.c)
 *     EnumTimeZones @ 0x1801D1B9C (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1801D1C78 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801D1D9C (SetSystemTimeZone.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZonesRoot(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx

  v1 = tzapi_globals;
  v2 = 0;
  if ( tzapi_globals )
    goto LABEL_5;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
          0,
          0x20019u,
          &tzapi_globals) )
  {
    v1 = tzapi_globals;
LABEL_5:
    *a1 = v1;
    return v2;
  }
  return (unsigned int)-2147220989;
}
