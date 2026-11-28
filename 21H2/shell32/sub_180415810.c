/*
 * XREFs of sub_180415810 @ 0x180415810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804157B0 @ 0x1804157B0 (sub_1804157B0.c)
 */

_DWORD *__fastcall sub_180415810(_DWORD *lpMem, char a2)
{
  lpMem[29] = -1073741823;
  sub_1804157B0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
