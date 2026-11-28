/*
 * XREFs of sub_18028A208 @ 0x18028A208
 * Callers:
 *     sub_180108334 @ 0x180108334 (sub_180108334.c)
 *     sub_180286170 @ 0x180286170 (sub_180286170.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18028A208(unsigned int a1, char *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-248h]
  _DWORD v6[136]; // [rsp+30h] [rbp-238h] BYREF

  memset(v6, 0, sizeof(v6));
  result = sub_18009BE90(a1, (__int64)v6);
  if ( (int)result >= 0 )
  {
    v5 = v6[5];
    return sub_180093F10(a2, 260LL, (const char *)L"%s,%d", &v6[6], v5);
  }
  return result;
}
