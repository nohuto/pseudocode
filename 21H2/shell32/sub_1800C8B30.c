/*
 * XREFs of sub_1800C8B30 @ 0x1800C8B30
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 * Callees:
 *     sub_1800C8B84 @ 0x1800C8B84 (sub_1800C8B84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C8B30(int a1, int a2, int a3, int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return sub_1800C8B84(a1, (int)&v6, 4, (int)&v5, 4uLL, a4);
}
