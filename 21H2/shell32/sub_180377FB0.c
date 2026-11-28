/*
 * XREFs of sub_180377FB0 @ 0x180377FB0
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1803780F0 @ 0x1803780F0 (sub_1803780F0.c)
 *     sub_18059C3A4 @ 0x18059C3A4 (sub_18059C3A4.c)
 *     sub_1805A21B4 @ 0x1805A21B4 (sub_1805A21B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180378D70 @ 0x180378D70 (sub_180378D70.c)
 */

__int64 __fastcall sub_180377FB0(__int64 a1, HKEY a2, const WCHAR *a3, __int64 a4)
{
  LSTATUS v6; // eax
  signed int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = sub_180378D70(a1, hKey, a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
