/*
 * XREFs of sub_18012FDA0 @ 0x18012FDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18012F9A0 @ 0x18012F9A0 (sub_18012F9A0.c)
 */

_DWORD *__fastcall sub_18012FDA0(_DWORD *lpMem, char a2)
{
  sub_18012F9A0((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
