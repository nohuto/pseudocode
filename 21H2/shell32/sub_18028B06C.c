/*
 * XREFs of sub_18028B06C @ 0x18028B06C
 * Callers:
 *     sub_18028AF04 @ 0x18028AF04 (sub_18028AF04.c)
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

DWORD __fastcall sub_18028B06C(LPCWSTR lpLocalName, LPWSTR lpRemoteName, LPDWORD lpnLength)
{
  LPCWSTR v5; // rbx
  WCHAR v6; // ax
  WCHAR v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+22h] [rbp-26h]

  v5 = lpLocalName;
  if ( lpLocalName && lstrlenW(lpLocalName) > 2 )
  {
    v6 = *v5;
    v5 = &v8;
    v8 = v6;
    v9 = 58;
  }
  return WNetGetConnectionW(v5, lpRemoteName, lpnLength);
}
