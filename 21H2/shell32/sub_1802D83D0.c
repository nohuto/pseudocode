/*
 * XREFs of sub_1802D83D0 @ 0x1802D83D0
 * Callers:
 *     sub_180052510 @ 0x180052510 (sub_180052510.c)
 *     sub_180052870 @ 0x180052870 (sub_180052870.c)
 *     sub_180052940 @ 0x180052940 (sub_180052940.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18008681C @ 0x18008681C (sub_18008681C.c)
 *     ??$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z @ 0x180092790 (--$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z.c)
 *     sub_180092A70 @ 0x180092A70 (sub_180092A70.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_180108940 @ 0x180108940 (sub_180108940.c)
 * Callees:
 *     sub_18024A95C @ 0x18024A95C (sub_18024A95C.c)
 */

__int64 sub_1802D83D0(int a1, int a2, int a3, int a4, const char *a5, ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  return sub_18024A95C(a1, a2, a3, a4, v6, retaddr, 1, a4, (__int64)a5, (__int64)va);
}
