/*
 * XREFs of sub_180354AD0 @ 0x180354AD0
 * Callers:
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 *     sub_1803558D4 @ 0x1803558D4 (sub_1803558D4.c)
 *     sub_180356800 @ 0x180356800 (sub_180356800.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180354A64 @ 0x180354A64 (sub_180354A64.c)
 */

__int64 __fastcall sub_180354AD0(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  int v5; // edx
  __int64 result; // rax
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF

  sub_180353DF4(a1, (LPARAM)v7);
  v4 = sub_180354A64(a1, v7[0]);
  v5 = v7[1];
  *a2 = v4;
  result = sub_180354A64(a1, v5);
  a2[1] = result;
  return result;
}
