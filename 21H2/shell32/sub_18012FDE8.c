/*
 * XREFs of sub_18012FDE8 @ 0x18012FDE8
 * Callers:
 *     sub_18015CDF0 @ 0x18015CDF0 (sub_18015CDF0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180416A74 @ 0x180416A74 (sub_180416A74.c)
 */

_DWORD *__fastcall sub_18012FDE8(_DWORD *lpMem, char a2)
{
  lpMem[37] = -1073741823;
  sub_180416A74(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
