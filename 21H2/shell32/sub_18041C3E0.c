/*
 * XREFs of sub_18041C3E0 @ 0x18041C3E0
 * Callers:
 *     sub_18015CA90 @ 0x18015CA90 (sub_18015CA90.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180416A74 @ 0x180416A74 (sub_180416A74.c)
 */

_DWORD *__fastcall sub_18041C3E0(_DWORD *lpMem, char a2)
{
  sub_180055200((__int64)(lpMem + 38));
  lpMem[37] = -1073741823;
  sub_180416A74((__int64)(lpMem + 4));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
