/*
 * XREFs of sub_180489CE0 @ 0x180489CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18048C3BC @ 0x18048C3BC (sub_18048C3BC.c)
 */

_QWORD *__fastcall sub_180489CE0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805ECA60;
  sub_18048C3BC(lpMem[3]);
  *lpMem = off_1805CE9B0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
