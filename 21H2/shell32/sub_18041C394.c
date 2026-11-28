/*
 * XREFs of sub_18041C394 @ 0x18041C394
 * Callers:
 *     sub_18015CA80 @ 0x18015CA80 (sub_18015CA80.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180416A74 @ 0x180416A74 (sub_180416A74.c)
 */

_DWORD *__fastcall sub_18041C394(_DWORD *lpMem, char a2)
{
  lpMem[37] = -1073741823;
  sub_180416A74((__int64)(lpMem + 4));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
