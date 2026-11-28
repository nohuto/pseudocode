/*
 * XREFs of sub_1804F5790 @ 0x1804F5790
 * Callers:
 *     sub_1804F6CE0 @ 0x1804F6CE0 (sub_1804F6CE0.c)
 *     sub_1804F6EE0 @ 0x1804F6EE0 (sub_1804F6EE0.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_1804F7B04 @ 0x1804F7B04 (sub_1804F7B04.c)
 *     sub_180589474 @ 0x180589474 (sub_180589474.c)
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 *     sub_18058966C @ 0x18058966C (sub_18058966C.c)
 *     sub_180589768 @ 0x180589768 (sub_180589768.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 * Callees:
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 */

void *__fastcall sub_1804F5790(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18058C014(result);
  return result;
}
