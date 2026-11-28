/*
 * XREFs of sub_18024A968 @ 0x18024A968
 * Callers:
 *     sub_18024A95C @ 0x18024A95C (sub_18024A95C.c)
 *     sub_1802A2720 @ 0x1802A2720 (sub_1802A2720.c)
 *     sub_180375048 @ 0x180375048 (sub_180375048.c)
 * Callees:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_18024A384 @ 0x18024A384 (sub_18024A384.c)
 */

__int64 __fastcall sub_18024A968(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // esi
  char v14[4096]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = a2;
  sub_18024A384(v14, a2, a9, a10);
  return sub_1800D19C8(a1, v12, a3, 0, 0LL, a6, a7, a8, (__int64)v14, 0);
}
