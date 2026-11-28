/*
 * XREFs of sub_1805329C0 @ 0x1805329C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C6C @ 0x180034C6C (sub_180034C6C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

_QWORD *__fastcall sub_1805329C0(_QWORD *lpMem, char a2)
{
  sub_180034C6C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
