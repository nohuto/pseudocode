/*
 * XREFs of ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x69AB7AD7
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z @ 0x69ABAE54 (-_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z.c)
 */

void __userpurge ClearUserChoice(va_list a1@<edx>, HKEY a2, const unsigned __int16 *a3, bool a4)
{
  const unsigned __int16 *v5; // esi
  char v6; // bl
  const unsigned __int16 *v7; // eax
  bool v8; // [esp+0h] [ebp-22Ch]
  bool v9; // [esp+4h] [ebp-228h]
  unsigned __int16 *v10; // [esp+10h] [ebp-21Ch]
  HKEY v11; // [esp+14h] [ebp-218h]
  unsigned __int16 v12[262]; // [esp+18h] [ebp-214h] BYREF

  v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( IsFileExtension(a1) )
  {
    v6 = 1;
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  }
  else
  {
    v6 = 0;
    v7 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  }
  LOBYTE(v11) = v6;
  LOBYTE(v10) = v6;
  if ( StringCchPrintfW(a1, v12, 260, v7, a1) >= 0 )
    _DeleteUserChoice(v11, v10, v8, v9);
  if ( !v6 )
    v5 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  if ( StringCchPrintfW(a1, v12, 260, v5, a1) >= 0 )
    _DeleteUserChoice(0, (const unsigned __int16 *)1, v8, v9);
}
