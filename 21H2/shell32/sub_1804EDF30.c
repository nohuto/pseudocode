/*
 * XREFs of sub_1804EDF30 @ 0x1804EDF30
 * Callers:
 *     sub_1804EE3D0 @ 0x1804EE3D0 (sub_1804EE3D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804EDEA0 @ 0x1804EDEA0 (sub_1804EDEA0.c)
 */

LPVOID __fastcall sub_1804EDF30(LPVOID lpMem, char a2)
{
  sub_1804EDEA0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
