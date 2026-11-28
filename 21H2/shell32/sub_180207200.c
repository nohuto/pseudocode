/*
 * XREFs of sub_180207200 @ 0x180207200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180207200(__int64 *lpMem, char a2)
{
  sub_180006170(lpMem + 2);
  *lpMem = (__int64)&off_1805C26F0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
