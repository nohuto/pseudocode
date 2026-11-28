/*
 * XREFs of sub_180368B44 @ 0x180368B44
 * Callers:
 *     sub_18036CD10 @ 0x18036CD10 (sub_18036CD10.c)
 * Callees:
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18036DD30 @ 0x18036DD30 (sub_18036DD30.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall sub_180368B44(void **lpMem)
{
  *lpMem = &off_1805E1370;
  sub_18036DD30();
  if ( lpMem[75] )
    sub_1800F90A4(lpMem + 75);
  if ( lpMem[74] )
    sub_1800F90A4(lpMem + 74);
  sub_18011498C(lpMem);
  return lpMem;
}
