/*
 * XREFs of sub_18057F4A8 @ 0x18057F4A8
 * Callers:
 *     sub_18057F564 @ 0x18057F564 (sub_18057F564.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18057F4A8(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  SHELL32_PifMgr_CloseProperties(a1 + 24);
  sub_1800AD340((_QWORD *)(a1 + 32));
  *(_QWORD *)a1 = off_1805CFB90;
  *(_QWORD *)(a1 + 8) = off_1805CFAB8;
  *(_QWORD *)(a1 + 16) = off_1805CFAF0;
  *(_QWORD *)(a1 + 24) = off_1805CFB30;
  *(_QWORD *)(a1 + 32) = &off_1805BF178;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_WORD *)(a1 + 100) = 0;
  *(_BYTE *)(a1 + 102) = 1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  return a1;
}
