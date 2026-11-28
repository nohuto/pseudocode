/*
 * XREFs of sub_180470504 @ 0x180470504
 * Callers:
 *     sub_18015DB70 @ 0x18015DB70 (sub_18015DB70.c)
 *     sub_180471270 @ 0x180471270 (sub_180471270.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180470424 @ 0x180470424 (sub_180470424.c)
 */

_QWORD *__fastcall sub_180470504(_QWORD *lpMem, char a2)
{
  sub_180470424(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
