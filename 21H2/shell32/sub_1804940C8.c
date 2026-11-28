/*
 * XREFs of sub_1804940C8 @ 0x1804940C8
 * Callers:
 *     sub_180162D63 @ 0x180162D63 (sub_180162D63.c)
 * Callees:
 *     sub_180088EB0 @ 0x180088EB0 (sub_180088EB0.c)
 */

void *__fastcall sub_1804940C8(void **a1)
{
  void *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (void *)sub_180088EB0(result);
  }
  return result;
}
