/*
 * XREFs of __InitCachedProfilesPath@12 @ 0x698F9340
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall _InitCachedProfilesPath(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  HRESULT v3; // eax
  PWSTR ppszPath; // [esp+4h] [ebp-8h] BYREF

  ppszPath = 0;
  v3 = SHGetKnownFolderPath(&FOLDERID_UserProfiles, 0x4000u, 0, &ppszPath);
  *a3 = ppszPath;
  return v3 >= 0;
}
