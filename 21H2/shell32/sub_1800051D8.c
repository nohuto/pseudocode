/*
 * XREFs of sub_1800051D8 @ 0x1800051D8
 * Callers:
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 * Callees:
 *     sub_18000531C @ 0x18000531C (sub_18000531C.c)
 *     sub_18000538C @ 0x18000538C (sub_18000538C.c)
 *     sub_1800061E8 @ 0x1800061E8 (sub_1800061E8.c)
 */

__int64 __fastcall sub_1800051D8(__int64 a1, HMENU a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r14d
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0;
  v8 = a3 - 28672;
  sub_18000538C(a2);
  sub_18000538C(a2);
  sub_18000531C(a2, v8 + 28696, 0LL);
  sub_18000531C(a2, v8 + 28697, 0LL);
  sub_1800061E8(a4, &v10, a6);
  sub_18000531C(a2, v8 + 28698, 0LL);
  sub_18000531C(a2, v8 + 28700, 0LL);
  sub_18000531C(a2, v8 + 28703, 0LL);
  return sub_18000531C(a2, v8 + 28702, 0LL);
}
