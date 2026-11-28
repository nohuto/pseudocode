/*
 * XREFs of sub_180324F50 @ 0x180324F50
 * Callers:
 *     unknown_libname_942 @ 0x180323124 (unknown_libname_942.c)
 *     sub_1803399E0 @ 0x1803399E0 (sub_1803399E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18032C8EC @ 0x18032C8EC (sub_18032C8EC.c)
 */

LPVOID *__fastcall sub_180324F50(LPVOID *lpMem)
{
  sub_18032C8EC();
  sub_18011498C(lpMem[1]);
  sub_18011498C(lpMem);
  return lpMem;
}
