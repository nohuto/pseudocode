/*
 * XREFs of sub_180566DA8 @ 0x180566DA8
 * Callers:
 *     sub_1805778A0 @ 0x1805778A0 (sub_1805778A0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180566DA8(__int64 a1, __int64 a2, __int16 a3)
{
  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  *(_QWORD *)a1 = off_1805F4B28;
  *(_QWORD *)(a1 + 8) = off_1805F4C10;
  *(_QWORD *)(a1 + 16) = off_1805F4C48;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2;
  *(_WORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 128) &= 0xFFFFFFF3;
  *(_DWORD *)(a1 + 128) |= 2u;
  return a1;
}
