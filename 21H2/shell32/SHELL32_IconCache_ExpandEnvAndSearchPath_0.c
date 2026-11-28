/*
 * XREFs of SHELL32_IconCache_ExpandEnvAndSearchPath_0 @ 0x18006487C
 * Callers:
 *     SHELL32_IconCache_ExpandEnvAndSearchPath @ 0x180064870 (SHELL32_IconCache_ExpandEnvAndSearchPath.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

DWORD __fastcall SHELL32_IconCache_ExpandEnvAndSearchPath_0(__int64 a1, WCHAR *a2, DWORD a3)
{
  WCHAR FileName[264]; // [rsp+30h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(a1, FileName, 260LL);
  return SearchPathW(0LL, FileName, 0LL, a3, a2, 0LL);
}
