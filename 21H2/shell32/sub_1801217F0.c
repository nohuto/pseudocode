/*
 * XREFs of sub_1801217F0 @ 0x1801217F0
 * Callers:
 *     sub_180015500 @ 0x180015500 (sub_180015500.c)
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 *     sub_180531E64 @ 0x180531E64 (sub_180531E64.c)
 *     sub_180539EB8 @ 0x180539EB8 (sub_180539EB8.c)
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 *     sub_180579090 @ 0x180579090 (sub_180579090.c)
 *     sub_1805792B4 @ 0x1805792B4 (sub_1805792B4.c)
 *     sub_1805793D8 @ 0x1805793D8 (sub_1805793D8.c)
 *     sub_18058E8B0 @ 0x18058E8B0 (sub_18058E8B0.c)
 *     sub_180596674 @ 0x180596674 (sub_180596674.c)
 *     sub_180597094 @ 0x180597094 (sub_180597094.c)
 *     sub_1805A95C4 @ 0x1805A95C4 (sub_1805A95C4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801217F0(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
