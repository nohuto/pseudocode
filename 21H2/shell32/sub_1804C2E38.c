/*
 * XREFs of sub_1804C2E38 @ 0x1804C2E38
 * Callers:
 *     sub_1804C2E5C @ 0x1804C2E5C (sub_1804C2E5C.c)
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 *     sub_1804C32A0 @ 0x1804C32A0 (sub_1804C32A0.c)
 *     sub_1804C34DC @ 0x1804C34DC (sub_1804C34DC.c)
 * Callees:
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 */

void *__fastcall sub_1804C2E38(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1804CF990(result);
  return result;
}
