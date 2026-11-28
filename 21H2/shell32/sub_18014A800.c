/*
 * XREFs of sub_18014A800 @ 0x18014A800
 * Callers:
 *     sub_18014B840 @ 0x18014B840 (sub_18014B840.c)
 *     sub_18014B880 @ 0x18014B880 (sub_18014B880.c)
 *     sub_18014B8C0 @ 0x18014B8C0 (sub_18014B8C0.c)
 * Callees:
 *     sub_1801DCF00 @ 0x1801DCF00 (sub_1801DCF00.c)
 */

__int64 __fastcall sub_18014A800(__int64 a1, __int64 a2)
{
  sub_1801DCF00(a1, *(_QWORD *)a2, *(unsigned int *)(a2 + 8));
  return a1;
}
