/*
 * XREFs of sub_1804AEBD0 @ 0x1804AEBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_1804AEBD0(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805EEFB8;
  sub_180013C5C(lpMem[2]);
  *lpMem = &off_1805CEAC0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
