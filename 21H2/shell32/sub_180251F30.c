/*
 * XREFs of sub_180251F30 @ 0x180251F30
 * Callers:
 *     sub_180253990 @ 0x180253990 (sub_180253990.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_180251F30(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805C9870;
  CoTaskMemFree(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
