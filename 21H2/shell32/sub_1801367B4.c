/*
 * XREFs of sub_1801367B4 @ 0x1801367B4
 * Callers:
 *     sub_18015DE70 @ 0x18015DE70 (sub_18015DE70.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180136784 @ 0x180136784 (sub_180136784.c)
 */

void *__fastcall sub_1801367B4(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 136);
  sub_180136784(a1 - 136);
  if ( (a2 & 1) != 0 )
    sub_18011498C(v2);
  return v2;
}
