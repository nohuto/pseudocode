/*
 * XREFs of sub_18034B180 @ 0x18034B180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18034B020 @ 0x18034B020 (sub_18034B020.c)
 */

__int64 *__fastcall sub_18034B180(__int64 *lpMem, char a2)
{
  sub_18034B020(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
