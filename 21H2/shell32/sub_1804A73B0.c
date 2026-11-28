/*
 * XREFs of sub_1804A73B0 @ 0x1804A73B0
 * Callers:
 *     sub_1804AA0C8 @ 0x1804AA0C8 (sub_1804AA0C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A73B0(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)a1 = &off_1805EEA18;
  *(_QWORD *)(a1 + 8) = off_1805EE9F8;
  *(_QWORD *)(a1 + 16) = off_1805EE9D8;
  *(_QWORD *)(a1 + 24) = off_1805EE9B8;
  *(_QWORD *)(a1 + 32) = off_1805EE998;
  *(_QWORD *)(a1 + 72) = off_1805EE970;
  *(_QWORD *)(a1 + 80) = off_1805EE950;
  *(_QWORD *)(a1 + 88) = off_1805EE930;
  *(_QWORD *)(a1 + 96) = off_1805EE8F8;
  *(_QWORD *)(a1 + 104) = off_1805EE8C8;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 48) = 3;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 128) = 2;
  *(_QWORD *)(a1 + 132) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}
