/*
 * XREFs of sub_1801149A0 @ 0x1801149A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

_QWORD *__fastcall sub_1801149A0(_QWORD *a1, char a2)
{
  *a1 = &type_info::`vftable';
  if ( (a2 & 1) != 0 )
    sub_180069DF0(a1);
  return a1;
}
