/*
 * XREFs of _GetIniWords@20 @ 0x69A12D54
 * Callers:
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 *     _GetWinData@20 @ 0x69A139A0 (_GetWinData@20.c)
 *     _LoadGlobalFontData@0 @ 0x69A15595 (_LoadGlobalFontData@0.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ParseIniWords@16 @ 0x69A13A8F (_ParseIniWords@16.c)
 */

DWORD __fastcall GetIniWords(LPCWSTR lpAppName, LPCWSTR lpKeyName, int a3, __int16 a4, LPCWSTR lpFileName)
{
  DWORD result; // eax
  int v6; // ecx
  WCHAR ReturnedString[200]; // [esp+4h] [ebp-194h] BYREF

  result = GetPrivateProfileStringW(lpAppName, lpKeyName, &c_szNULL, ReturnedString, 0xC8u, lpFileName);
  if ( result )
    return ParseIniWords(ReturnedString, a4, v6);
  return result;
}
