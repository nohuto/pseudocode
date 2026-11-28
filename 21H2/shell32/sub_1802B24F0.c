/*
 * XREFs of sub_1802B24F0 @ 0x1802B24F0
 * Callers:
 *     sub_1802B3BC4 @ 0x1802B3BC4 (sub_1802B3BC4.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B24F0(HKEY a1, const WCHAR *a2, int a3, LPVOID *a4)
{
  LSTATUS v5; // eax
  int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v5 = RegOpenKeyExW(a1, a2, 0, a3 | 0x20019, &hKey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v6 = sub_18004C924(hKey, 0LL, 0LL, 2u, a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
