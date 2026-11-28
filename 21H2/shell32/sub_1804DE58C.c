/*
 * XREFs of sub_1804DE58C @ 0x1804DE58C
 * Callers:
 *     sub_1804DDA74 @ 0x1804DDA74 (sub_1804DDA74.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804DE58C(LPCWSTR pszValue, _WORD *a2)
{
  unsigned int v4; // ebx
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 520;
  v4 = 0;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapGroups",
         pszValue,
         &v7,
         a2,
         &v6) )
  {
    return (unsigned int)sub_180092E30(a2, 260LL, (__int64)pszValue);
  }
  return v4;
}
