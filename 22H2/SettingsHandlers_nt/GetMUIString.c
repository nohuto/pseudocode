/*
 * XREFs of GetMUIString @ 0x1801D002C
 * Callers:
 *     GetTimeZoneDisplayName @ 0x1801D13A0 (GetTimeZoneDisplayName.c)
 * Callees:
 *     GetTimeZonesRoot @ 0x1801CFA04 (GetTimeZonesRoot.c)
 *     GetTimeZoneKey @ 0x1801CFC28 (GetTimeZoneKey.c)
 *     GetLocalizedName @ 0x1801D2888 (GetLocalizedName.c)
 */

__int64 __fastcall GetMUIString(const WCHAR *a1, __int64 a2, HKEY a3, HKEY a4, unsigned __int16 *a5)
{
  int TimeZonesRoot; // ebx
  unsigned __int64 v8; // [rsp+28h] [rbp-10h]
  HKEY v9; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = a4;
  v9 = a3;
  TimeZonesRoot = GetTimeZonesRoot(&v9);
  if ( TimeZonesRoot >= 0 )
  {
    TimeZonesRoot = GetTimeZoneKey(v9, a1, &hKey);
    if ( TimeZonesRoot >= 0 )
    {
      LODWORD(v8) = 128;
      TimeZonesRoot = GetLocalizedName(hKey, a5, v8);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)TimeZonesRoot;
}
