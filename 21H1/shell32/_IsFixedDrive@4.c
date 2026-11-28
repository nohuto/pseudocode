/*
 * XREFs of _IsFixedDrive@4 @ 0x698EE7A6
 * Callers:
 *     ?PathConvertToUNC@@YGJPBGPAPAG@Z @ 0x698EE750 (-PathConvertToUNC@@YGJPBGPAPAG@Z.c)
 *     _SHIsTimewarpEnabledForPath@8 @ 0x69CBA211 (_SHIsTimewarpEnabledForPath@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsFixedDrive(LPCWSTR pszPath)
{
  int DriveNumberW; // eax
  WCHAR pszRoot[4]; // [esp+0h] [ebp-Ch] BYREF

  DriveNumberW = PathGetDriveNumberW(pszPath);
  return DriveNumberW != -1 && PathBuildRootW(pszRoot, DriveNumberW) && GetDriveTypeW(pszRoot) == 3;
}
