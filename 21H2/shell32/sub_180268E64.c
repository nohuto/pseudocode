/*
 * XREFs of sub_180268E64 @ 0x180268E64
 * Callers:
 *     sub_180155BD0 @ 0x180155BD0 (sub_180155BD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180268D68 @ 0x180268D68 (sub_180268D68.c)
 */

LPVOID __fastcall sub_180268E64(LPVOID lpMem, char a2)
{
  sub_180268D68((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
