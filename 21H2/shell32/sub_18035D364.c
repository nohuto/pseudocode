/*
 * XREFs of sub_18035D364 @ 0x18035D364
 * Callers:
 *     sub_180159400 @ 0x180159400 (sub_180159400.c)
 *     sub_18035DC40 @ 0x18035DC40 (sub_18035DC40.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18035D288 @ 0x18035D288 (sub_18035D288.c)
 */

LPVOID __fastcall sub_18035D364(LPVOID lpMem, char a2)
{
  sub_18035D288((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
