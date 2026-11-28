/*
 * XREFs of sub_18055810C @ 0x18055810C
 * Callers:
 *     sub_1805581B0 @ 0x1805581B0 (sub_1805581B0.c)
 *     sub_1805770F4 @ 0x1805770F4 (sub_1805770F4.c)
 * Callees:
 *     sub_180558C70 @ 0x180558C70 (sub_180558C70.c)
 */

__int64 __fastcall sub_18055810C(_QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = &off_1805F3E40;
  a1[1] = off_1805F3EC8;
  a1[2] = off_1805F3EE8;
  a1[3] = off_1805F3F28;
  a1[4] = off_1805F3F48;
  a1[5] = off_1805F3F78;
  a1[17] = off_1805F3F90;
  v2 = a1 + 18;
  *v2 = off_1805F3DC0;
  a1[19] = off_1805F3DE8;
  a1[20] = off_1805F3E20;
  sub_180558C70(v2, 0LL);
  return sub_180566358(a1);
}
