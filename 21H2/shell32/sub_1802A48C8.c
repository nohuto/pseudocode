/*
 * XREFs of sub_1802A48C8 @ 0x1802A48C8
 * Callers:
 *     sub_1802A5A30 @ 0x1802A5A30 (sub_1802A5A30.c)
 * Callees:
 *     sub_1802A491C @ 0x1802A491C (sub_1802A491C.c)
 */

void *__fastcall sub_1802A48C8(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1802A491C(result);
  return result;
}
