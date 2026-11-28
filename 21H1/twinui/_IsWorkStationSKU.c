/*
 * XREFs of _IsWorkStationSKU @ 0x101AF3A2
 * Callers:
 *     _IsPCRefreshAvailable @ 0x101AF292 (_IsPCRefreshAvailable.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

bool IsWorkStationSKU()
{
  char v0; // bl
  size_t v2; // [esp-4h] [ebp-128h]
  _OSVERSIONINFOW VersionInformation; // [esp+4h] [ebp-120h] BYREF
  char v4; // [esp+11Eh] [ebp-6h]

  LODWORD(v2) = 280;
  v0 = 0;
  memset(&VersionInformation.dwMajorVersion, 0, v2);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
    return v4 == 1;
  return v0;
}
