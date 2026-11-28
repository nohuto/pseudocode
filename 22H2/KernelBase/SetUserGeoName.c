/*
 * XREFs of SetUserGeoName @ 0x1800F7D20
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     GetGeoInfoFromRegionName @ 0x1800F7930 (GetGeoInfoFromRegionName.c)
 *     GetUserDefaultGeoName @ 0x1800F79F0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F7DA8 (SetUserGeoNameAndIdHelper.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
