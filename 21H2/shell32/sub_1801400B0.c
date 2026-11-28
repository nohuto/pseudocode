/*
 * XREFs of sub_1801400B0 @ 0x1801400B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void *__fastcall sub_1801400B0(void *a1, char a2)
{
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
