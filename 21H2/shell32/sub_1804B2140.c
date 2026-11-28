/*
 * XREFs of sub_1804B2140 @ 0x1804B2140
 * Callers:
 *     sub_1804B75F0 @ 0x1804B75F0 (sub_1804B75F0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_1804B2140(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805CEC30;
  CoTaskMemFree(lpMem[2]);
  *lpMem = off_1805C9768;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
