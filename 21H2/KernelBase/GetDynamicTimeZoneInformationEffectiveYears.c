/*
 * XREFs of GetDynamicTimeZoneInformationEffectiveYears @ 0x180062BF0
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     GetFirstAndLastEntryValues @ 0x180063000 (GetFirstAndLastEntryValues.c)
 */

DWORD __cdecl GetDynamicTimeZoneInformationEffectiveYears(
        const PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation,
        LPDWORD FirstYear,
        LPDWORD LastYear)
{
  LSTATUS FirstAndLastEntryValues; // ebx
  HKEY v6[2]; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+20h] BYREF
  HKEY v8; // [rsp+78h] [rbp+38h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  v6[0] = 0LL;
  v8 = 0LL;
  hKey = 0LL;
  FirstAndLastEntryValues = RegOpenKeyExInternalW(
                              HKEY_LOCAL_MACHINE,
                              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
                              0,
                              0x20019u,
                              v6,
                              0LL);
  if ( !FirstAndLastEntryValues )
  {
    FirstAndLastEntryValues = RegOpenKeyExInternalW(
                                v6[0],
                                lpTimeZoneInformation->TimeZoneKeyName,
                                0,
                                0x20019u,
                                &v8,
                                0LL);
    if ( !FirstAndLastEntryValues )
    {
      FirstAndLastEntryValues = RegOpenKeyExInternalW(v8, L"Dynamic DST", 0, 0x20019u, &hKey, 0LL);
      if ( !FirstAndLastEntryValues )
        FirstAndLastEntryValues = GetFirstAndLastEntryValues(hKey);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v8 )
    RegCloseKey(v8);
  if ( v6[0] )
    RegCloseKey(v6[0]);
  return FirstAndLastEntryValues;
}
