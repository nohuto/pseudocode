/*
 * XREFs of sub_180585A90 @ 0x180585A90
 * Callers:
 *     sub_180161410 @ 0x180161410 (sub_180161410.c)
 *     sub_180585C10 @ 0x180585C10 (sub_180585C10.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180585A60 @ 0x180585A60 (sub_180585A60.c)
 */

_QWORD *__fastcall sub_180585A90(_QWORD *lpMem, char a2)
{
  sub_180585A60(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
