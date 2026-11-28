/*
 * XREFs of sub_18033F3D0 @ 0x18033F3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001EFAC @ 0x18001EFAC (sub_18001EFAC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18033F3D0(LPVOID lpMem, char a2)
{
  sub_18001EFAC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
