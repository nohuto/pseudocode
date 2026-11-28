/*
 * XREFs of sub_18002E958 @ 0x18002E958
 * Callers:
 *     sub_18002E360 @ 0x18002E360 (sub_18002E360.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18002E958(LPCWCH lpString1)
{
  BOOL v1; // esi
  unsigned int v3; // edi
  char v4; // bl
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath_0((const KNOWNFOLDERID *const)&unk_1807009E0 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v4 = SHELL32_850(ppszPath, lpString1);
      CoTaskMemFree(ppszPath);
      v1 = (v4 & 8) != 0;
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
