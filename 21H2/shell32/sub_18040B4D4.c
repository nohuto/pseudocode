/*
 * XREFs of sub_18040B4D4 @ 0x18040B4D4
 * Callers:
 *     sub_18015C5A0 @ 0x18015C5A0 (sub_18015C5A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18040B2D4 @ 0x18040B2D4 (sub_18040B2D4.c)
 */

LPVOID __fastcall sub_18040B4D4(LPVOID lpMem, char a2)
{
  sub_18040B2D4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
