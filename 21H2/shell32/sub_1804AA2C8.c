/*
 * XREFs of sub_1804AA2C8 @ 0x1804AA2C8
 * Callers:
 *     sub_18038B1F0 @ 0x18038B1F0 (sub_18038B1F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AA2C8(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 112) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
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
  result = a1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  return result;
}
