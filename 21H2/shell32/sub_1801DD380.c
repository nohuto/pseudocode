/*
 * XREFs of sub_1801DD380 @ 0x1801DD380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801DCF98 @ 0x1801DCF98 (sub_1801DCF98.c)
 */

_QWORD *__fastcall sub_1801DD380(_QWORD *lpMem, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  sub_1801DCF98(lpMem, a2, a3);
  if ( (v3 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
