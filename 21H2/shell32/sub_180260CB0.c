/*
 * XREFs of sub_180260CB0 @ 0x180260CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802609F8 @ 0x1802609F8 (sub_1802609F8.c)
 */

_QWORD *__fastcall sub_180260CB0(_QWORD *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_1802609F8(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
