/*
 * XREFs of ?_IsPathUnderUserProfilesFolder@@YAJPEBG@Z @ 0x18001C8B0
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x18001C4C0 (SHGetCorrectOwnerSid.c)
 * Callees:
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsPathUnderUserProfilesFolder(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Context = 0LL;
  if ( InitOnceExecuteOnce(&InitOnce, InitCachedProfilesPath, 0LL, &Context) )
    LOBYTE(v2) = (PathComparePaths((LPCWCH)Context, lpString1) & 0xC) == 0;
  else
    return (unsigned int)-2147467259;
  return v2;
}
