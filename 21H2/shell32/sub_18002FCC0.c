/*
 * XREFs of sub_18002FCC0 @ 0x18002FCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18002FCC0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805C17A0;
  lpMem[1] = off_1805C1780;
  lpMem[2] = off_1805C1760;
  lpMem[3] = off_1805C1740;
  lpMem[4] = off_1805C16F8;
  lpMem[5] = off_1805C16C0;
  lpMem[6] = off_1805C1698;
  sub_180055200(lpMem + 10);
  sub_18001757C(lpMem + 8);
  *((_DWORD *)lpMem + 15) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
