/*
 * XREFs of GetGeoInfoEx @ 0x1800F78C0
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoWorker @ 0x18000F7FC (GetGeoInfoWorker.c)
 *     GetGeoInfoFromRegionName @ 0x1800F7930 (GetGeoInfoFromRegionName.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  _DWORD *GeoInfoFromRegionName; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      GeoInfoFromRegionName = (_DWORD *)GetGeoInfoFromRegionName(location);
      if ( GeoInfoFromRegionName )
        return GetGeoInfoWorker(GeoInfoFromRegionName, geoType, geoData, geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
