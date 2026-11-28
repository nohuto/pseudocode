/*
 * XREFs of sub_1803EAE60 @ 0x1803EAE60
 * Callers:
 *     sub_1803ECF60 @ 0x1803ECF60 (sub_1803ECF60.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1803EDDBC @ 0x1803EDDBC (sub_1803EDDBC.c)
 */

__int64 __fastcall sub_1803EAE60(_QWORD *a1)
{
  *a1 = &off_1805E50E8;
  a1[1] = off_1805E50A8;
  a1[2] = off_1805E5280;
  a1[3] = off_1805E51D8;
  a1[4] = off_1805E4FF0;
  a1[5] = off_1805E4FC8;
  a1[6] = off_1805E5080;
  a1[7] = off_1805E5038;
  a1[8] = off_1805E53D0;
  a1[9] = off_1805E53B0;
  a1[10] = off_1805E5430;
  a1[11] = off_1805E5408;
  a1[12] = off_1805E5350;
  a1[13] = off_1805E5328;
  a1[14] = off_1805E5390;
  a1[15] = off_1805E5370;
  sub_1803EDDBC();
  return sub_180034C40(a1 + 24);
}
