/*
 * XREFs of sub_1804AA434 @ 0x1804AA434
 * Callers:
 *     sub_1804AA670 @ 0x1804AA670 (sub_1804AA670.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 (**__fastcall sub_1804AA434(__int64 a1))(void)
{
  *(_QWORD *)a1 = off_1805EEF90;
  *(_QWORD *)(a1 + 16) = off_1805EEF50;
  *(_QWORD *)(a1 + 24) = off_1805EEE60;
  *(_QWORD *)(a1 + 32) = off_1805EEE38;
  *(_QWORD *)(a1 + 40) = off_1805EEE18;
  *(_QWORD *)(a1 + 48) = off_1805EEDF8;
  *(_QWORD *)(a1 + 56) = off_1805EEDD0;
  *(_QWORD *)(a1 + 64) = off_1805EED88;
  *(_QWORD *)(a1 + 72) = off_1805EED68;
  *(_QWORD *)(a1 + 80) = off_1805EED48;
  *(_QWORD *)(a1 + 88) = off_1805EECD8;
  *(_QWORD *)(a1 + 96) = off_1805EECB8;
  *(_QWORD *)(a1 + 104) = off_1805EEC98;
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  sub_180034C18((__int64 *)(a1 + 128));
  sub_180034C40((__int64 *)(a1 + 136));
  return sub_180291538((_QWORD *)a1);
}
