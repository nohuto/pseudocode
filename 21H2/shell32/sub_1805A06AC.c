/*
 * XREFs of sub_1805A06AC @ 0x1805A06AC
 * Callers:
 *     sub_1801633A5 @ 0x1801633A5 (sub_1801633A5.c)
 * Callees:
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 */

void *__fastcall sub_1805A06AC(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1805A0C20(result);
  return result;
}
