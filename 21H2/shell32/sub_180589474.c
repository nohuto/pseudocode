/*
 * XREFs of sub_180589474 @ 0x180589474
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_180589F94 @ 0x180589F94 (sub_180589F94.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 */

void **__fastcall sub_180589474(void **lpMem)
{
  sub_1804F5790(lpMem);
  CoTaskMemFree(lpMem[1]);
  sub_180069DF0(lpMem);
  return lpMem;
}
