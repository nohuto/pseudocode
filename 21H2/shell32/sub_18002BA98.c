/*
 * XREFs of sub_18002BA98 @ 0x18002BA98
 * Callers:
 *     sub_18002B660 @ 0x18002B660 (sub_18002B660.c)
 *     sub_1800306F0 @ 0x1800306F0 (sub_1800306F0.c)
 *     sub_1802F1420 @ 0x1802F1420 (sub_1802F1420.c)
 * Callees:
 *     sub_18002BDA0 @ 0x18002BDA0 (sub_18002BDA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002BA98(__int64 a1)
{
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = off_1805BDE38;
  *(_QWORD *)(a1 + 8) = off_1805BDDF0;
  *(_QWORD *)(a1 + 16) = off_1805BDDB0;
  *(_QWORD *)(a1 + 24) = off_1805BDD90;
  *(_QWORD *)(a1 + 32) = off_1805BDD88;
  sub_18002BDA0(a1 + 56);
  *(_DWORD *)(a1 + 64) = 1;
  *(_DWORD *)(a1 + 160) = 1;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  return a1;
}
