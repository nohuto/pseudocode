/*
 * XREFs of ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x101A5F36
 * Callers:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x101A64DF (-IsFileExtension@@YGHPBG@Z.c)
 *     ?_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z @ 0x101A760C (-_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z.c)
 */

void __userpurge ClearUserChoice(int a1@<edx>, HKEY a2, const unsigned __int16 *a3, bool a4)
{
  const unsigned __int16 *v5; // esi
  char v6; // bl
  const unsigned __int16 *v7; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-22Ch]
  bool v9; // [esp+0h] [ebp-22Ch]
  bool v10; // [esp+4h] [ebp-228h]
  unsigned __int16 *v11; // [esp+10h] [ebp-21Ch]
  HKEY v12; // [esp+14h] [ebp-218h]
  unsigned __int16 v13[262]; // [esp+18h] [ebp-214h] BYREF

  v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( IsFileExtension(v8) )
  {
    v6 = 1;
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  }
  else
  {
    v6 = 0;
    v7 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  }
  LOBYTE(v12) = v6;
  LOBYTE(v11) = v6;
  if ( StringCchPrintfW(v13, 0x104u, v7, a1) >= 0 )
    _DeleteUserChoice(v12, v11, v9, v10);
  if ( !v6 )
    v5 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  if ( StringCchPrintfW(v13, 0x104u, v5, a1) >= 0 )
    _DeleteUserChoice(0, (const unsigned __int16 *)1, v9, v10);
}
