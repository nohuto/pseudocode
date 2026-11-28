/*
 * XREFs of sub_180310F20 @ 0x180310F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310A9C @ 0x180310A9C (sub_180310A9C.c)
 */

PROPVARIANT *__fastcall sub_180310F20(PROPVARIANT *lpMem, char a2)
{
  *((_DWORD *)&lpMem[1].decVal + 4) += 1000;
  *(_QWORD *)&lpMem->vt = off_1805DBE28;
  PropVariantClear(lpMem + 3);
  sub_180310A9C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
