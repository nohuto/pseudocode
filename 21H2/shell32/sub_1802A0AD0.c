/*
 * XREFs of sub_1802A0AD0 @ 0x1802A0AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180099784 @ 0x180099784 (sub_180099784.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802A0AD0(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805BF050;
  sub_180099784((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
