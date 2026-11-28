/*
 * XREFs of sub_180417E90 @ 0x180417E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180416A74 @ 0x180416A74 (sub_180416A74.c)
 */

_DWORD *__fastcall sub_180417E90(_DWORD *lpMem, char a2)
{
  lpMem[35] = -1073741823;
  sub_180416A74((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
