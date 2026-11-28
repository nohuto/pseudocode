/*
 * XREFs of sub_1802EE5A0 @ 0x1802EE5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_1802EE5A0(_DWORD *lpMem, char a2)
{
  sub_180055200((__int64)(lpMem + 6));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
