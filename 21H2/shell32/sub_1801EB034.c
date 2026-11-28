/*
 * XREFs of sub_1801EB034 @ 0x1801EB034
 * Callers:
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_18044AEB4 @ 0x18044AEB4 (sub_18044AEB4.c)
 *     sub_18044B530 @ 0x18044B530 (sub_18044B530.c)
 * Callees:
 *     sub_18044B8A0 @ 0x18044B8A0 (sub_18044B8A0.c)
 */

void *__fastcall sub_1801EB034(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18044B8A0(result);
  return result;
}
