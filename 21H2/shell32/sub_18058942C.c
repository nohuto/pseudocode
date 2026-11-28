/*
 * XREFs of sub_18058942C @ 0x18058942C
 * Callers:
 *     sub_1805894AC @ 0x1805894AC (sub_1805894AC.c)
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_180589E90 @ 0x180589E90 (sub_180589E90.c)
 * Callees:
 *     sub_18058C0B8 @ 0x18058C0B8 (sub_18058C0B8.c)
 */

void *__fastcall sub_18058942C(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18058C0B8(result);
  return result;
}
