/*
 * XREFs of sub_1800EE5B0 @ 0x1800EE5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1800EE5B0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805B95A0;
  lpMem[25] = off_1805B9588;
  lpMem[26] = off_1805B9560;
  lpMem[28] = off_1805B9528;
  lpMem[29] = off_1805B94F8;
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
