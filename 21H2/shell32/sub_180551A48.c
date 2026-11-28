/*
 * XREFs of sub_180551A48 @ 0x180551A48
 * Callers:
 *     sub_180550818 @ 0x180550818 (sub_180550818.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180551A48(LPWSTR lpRemoteName)
{
  WCHAR v2; // ax
  _BOOL8 result; // rax
  DWORD nLength; // [rsp+20h] [rbp-28h] BYREF
  WCHAR RootPathName; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+2Ah] [rbp-1Eh]

  nLength = 260;
  result = 1;
  if ( !PathIsUNCW(lpRemoteName) )
  {
    if ( lpRemoteName[1] != 58 )
      return 0;
    v2 = *lpRemoteName;
    v6 = 58;
    RootPathName = v2;
    if ( GetDriveTypeW(&RootPathName) != 4 || WNetGetConnectionW(&RootPathName, lpRemoteName, &nLength) )
      return 0;
  }
  return result;
}
