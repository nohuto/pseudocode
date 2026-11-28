/*
 * XREFs of sub_18001E3C8 @ 0x18001E3C8
 * Callers:
 *     sub_18000B2C8 @ 0x18000B2C8 (sub_18000B2C8.c)
 *     sub_18058DF94 @ 0x18058DF94 (sub_18058DF94.c)
 * Callees:
 *     <none>
 */

void **__fastcall sub_18001E3C8(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
  return a1;
}
