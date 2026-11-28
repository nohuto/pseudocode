/*
 * XREFs of sub_1800E55A0 @ 0x1800E55A0
 * Callers:
 *     sub_1800E52E0 @ 0x1800E52E0 (sub_1800E52E0.c)
 *     sub_18015A990 @ 0x18015A990 (sub_18015A990.c)
 * Callees:
 *     sub_1800E159C @ 0x1800E159C (sub_1800E159C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800E55A0(LPVOID lpMem, char a2)
{
  sub_1800E159C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
