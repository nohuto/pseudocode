/*
 * XREFs of sub_18040B3F8 @ 0x18040B3F8
 * Callers:
 *     sub_18015C580 @ 0x18015C580 (sub_18015C580.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18040B2D4 @ 0x18040B2D4 (sub_18040B2D4.c)
 */

_DWORD *__fastcall sub_18040B3F8(_DWORD *lpMem, char a2)
{
  lpMem[29] = -1073741823;
  sub_18040B2D4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
