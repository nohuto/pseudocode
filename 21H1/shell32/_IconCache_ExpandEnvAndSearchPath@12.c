/*
 * XREFs of _IconCache_ExpandEnvAndSearchPath@12 @ 0x69968687
 * Callers:
 *     _SHELL32_IconCache_ExpandEnvAndSearchPath@12 @ 0x69968670 (_SHELL32_IconCache_ExpandEnvAndSearchPath@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __fastcall IconCache_ExpandEnvAndSearchPath(int a1, WCHAR *a2, DWORD nBufferLength)
{
  WCHAR FileName[260]; // [esp+4h] [ebp-20Ch] BYREF

  SHExpandEnvironmentStringsW(a1, FileName, 260);
  return SearchPathW(0, FileName, 0, nBufferLength, a2, 0);
}
