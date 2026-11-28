/*
 * XREFs of sub_1803FEF50 @ 0x1803FEF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1803FEF50(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805E6C38;
  lpMem[1] = off_1805E67E8;
  sub_18001757C(lpMem + 7);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
