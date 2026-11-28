/*
 * XREFs of sub_180295A9C @ 0x180295A9C
 * Callers:
 *     sub_18002E6CC @ 0x18002E6CC (sub_18002E6CC.c)
 *     sub_1801138C4 @ 0x1801138C4 (sub_1801138C4.c)
 *     sub_1804EA42C @ 0x1804EA42C (sub_1804EA42C.c)
 *     sub_18050853C @ 0x18050853C (sub_18050853C.c)
 *     sub_18050870C @ 0x18050870C (sub_18050870C.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 * Callees:
 *     sub_1802128A0 @ 0x1802128A0 (sub_1802128A0.c)
 */

__int64 __fastcall sub_180295A9C(int a1, int a2, int a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_1802128A0(a1, a2, a3, a4, v5, retaddr, 2, a4);
}
