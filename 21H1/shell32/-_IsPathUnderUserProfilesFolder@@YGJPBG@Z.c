/*
 * XREFs of ?_IsPathUnderUserProfilesFolder@@YGJPBG@Z @ 0x698DED1E
 * Callers:
 *     _SHGetCorrectOwnerSid@12 @ 0x698DE8D0 (_SHGetCorrectOwnerSid@12.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _IsPathUnderUserProfilesFolder(const WCHAR *this)
{
  LPVOID Context; // [esp+4h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceExecuteOnce(&stru_69D458B8, _InitCachedProfilesPath, 0, &Context) )
    return (PathComparePaths((LPCWCH)Context, this) & 0xC) == 0;
  else
    return -2147467259;
}
