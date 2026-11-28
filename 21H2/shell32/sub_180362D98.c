/*
 * XREFs of sub_180362D98 @ 0x180362D98
 * Callers:
 *     sub_180367D10 @ 0x180367D10 (sub_180367D10.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 */

__int64 __fastcall sub_180362D98(__int64 a1, char *a2, char a3)
{
  sub_1800DBFF8(a1, a2, 145439);
  *(_BYTE *)(a1 + 80) = a3;
  *(_QWORD *)a1 = off_1805E1310;
  *(_QWORD *)(a1 + 8) = off_1805DADD8;
  *(_QWORD *)(a1 + 16) = off_1805E1120;
  *(_QWORD *)(a1 + 24) = off_1805DAE48;
  *(_QWORD *)(a1 + 32) = off_1805E10C0;
  return a1;
}
