/*
 * XREFs of sub_180036668 @ 0x180036668
 * Callers:
 *     sub_1800362D8 @ 0x1800362D8 (sub_1800362D8.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180036668(__int64 a1)
{
  __int64 result; // rax

  ((void (*)(void))SHELL32_PifMgr_CloseProperties)();
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  *(_QWORD *)a1 = off_1805AD730;
  *(_QWORD *)(a1 + 8) = off_1805AD710;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  result = a1;
  *(_DWORD *)(a1 + 16) = 1;
  return result;
}
