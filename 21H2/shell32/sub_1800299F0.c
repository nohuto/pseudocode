/*
 * XREFs of sub_1800299F0 @ 0x1800299F0
 * Callers:
 *     sub_1800298D4 @ 0x1800298D4 (sub_1800298D4.c)
 *     sub_180029DE4 @ 0x180029DE4 (sub_180029DE4.c)
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_18012F078 @ 0x18012F078 (sub_18012F078.c)
 * Callees:
 *     sub_1800168E4 @ 0x1800168E4 (sub_1800168E4.c)
 *     sub_1802A6DBC @ 0x1802A6DBC (sub_1802A6DBC.c)
 */

bool sub_1800299F0()
{
  sub_1800168E4(dword_180706C20, 1u, 0);
  return (unsigned __int8)sub_1802A6DBC() != 0;
}
