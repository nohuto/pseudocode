/*
 * XREFs of sub_1804361F0 @ 0x1804361F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180435E88 @ 0x180435E88 (sub_180435E88.c)
 */

LPVOID __fastcall sub_1804361F0(LPVOID lpMem, char a2)
{
  sub_180435E88((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
