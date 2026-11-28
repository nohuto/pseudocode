/*
 * XREFs of sub_18028AF04 @ 0x18028AF04
 * Callers:
 *     SHValidateUNC @ 0x18028BB90 (SHValidateUNC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028B06C @ 0x18028B06C (sub_18028B06C.c)
 */

__int64 __fastcall sub_18028AF04(LPCWSTR lpString1, LPWSTR lpRemoteName)
{
  unsigned int v3; // ebx
  DWORD nLength; // [rsp+20h] [rbp-38h] BYREF
  WCHAR LocalName; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+26h] [rbp-32h]

  v3 = 0;
  while ( 1 )
  {
    if ( (unsigned int)SHCORE_174(v3) == 4 )
    {
      nLength = 260;
      LocalName = v3 + 65;
      v8 = 58;
      sub_18028B06C(&LocalName, lpRemoteName, &nLength);
      if ( !lstrcmpiW(lpString1, lpRemoteName) )
        break;
    }
    if ( (int)++v3 >= 26 )
      return 0LL;
  }
  sub_180092E30(lpRemoteName, 260LL, (__int64)&LocalName);
  return 1LL;
}
