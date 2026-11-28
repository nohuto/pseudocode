/*
 * XREFs of sub_1800D1408 @ 0x1800D1408
 * Callers:
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     sub_1805019EC @ 0x1805019EC (sub_1805019EC.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1800D1408(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_180502A6C(result);
  return result;
}
