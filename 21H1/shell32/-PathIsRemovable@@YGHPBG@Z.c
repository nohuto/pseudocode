/*
 * XREFs of ?PathIsRemovable@@YGHPBG@Z @ 0x69A1C01D
 * Callers:
 *     _IsPathIncludeRemovable@4 @ 0x69A1BF4E (_IsPathIncludeRemovable@4.c)
 *     ?PathRetryRemovable@@YGHJPBG@Z @ 0x69BFF479 (-PathRetryRemovable@@YGHJPBG@Z.c)
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall PathIsRemovable(const WCHAR *this)
{
  int v1; // esi
  int DriveNumberW; // eax
  const WCHAR *v3; // eax
  UINT DriveTypeW; // eax
  WCHAR pszRoot[4]; // [esp+4h] [ebp-Ch] BYREF

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(this);
  if ( DriveNumberW != -1 )
  {
    v3 = PathBuildRootW(pszRoot, DriveNumberW);
    DriveTypeW = GetDriveTypeW(v3);
    if ( DriveTypeW == 5 || DriveTypeW == 0x4000 || DriveTypeW == 2 )
      return 1;
  }
  return v1;
}
