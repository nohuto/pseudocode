/*
 * XREFs of sub_18038909C @ 0x18038909C
 * Callers:
 *     sub_180389950 @ 0x180389950 (sub_180389950.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 */

__int64 __fastcall sub_18038909C(__int64 a1, char *a2, int a3)
{
  sub_1800DBFF8(a1, a2, 145439);
  *(_DWORD *)(a1 + 80) = a3;
  *(_QWORD *)a1 = off_1805E2608;
  *(_QWORD *)(a1 + 8) = off_1805DADD8;
  *(_QWORD *)(a1 + 16) = off_1805E2568;
  *(_QWORD *)(a1 + 24) = off_1805DAE48;
  *(_QWORD *)(a1 + 32) = off_1805E10C0;
  return a1;
}
