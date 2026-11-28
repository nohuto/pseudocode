/*
 * XREFs of sub_180540190 @ 0x180540190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800E0B34 @ 0x1800E0B34 (sub_1800E0B34.c)
 */

_QWORD *__fastcall sub_180540190(_QWORD *lpMem, char a2)
{
  sub_1800E0B34(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
