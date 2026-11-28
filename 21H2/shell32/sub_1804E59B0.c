/*
 * XREFs of sub_1804E59B0 @ 0x1804E59B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804E5414 @ 0x1804E5414 (sub_1804E5414.c)
 */

LPVOID __fastcall sub_1804E59B0(LPVOID lpMem, char a2)
{
  sub_1804E5414((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
