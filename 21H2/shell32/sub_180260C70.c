/*
 * XREFs of sub_180260C70 @ 0x180260C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180260AB0 @ 0x180260AB0 (sub_180260AB0.c)
 */

_QWORD *__fastcall sub_180260C70(_QWORD *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_180260AB0(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
