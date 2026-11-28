/*
 * XREFs of sub_180055A74 @ 0x180055A74
 * Callers:
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055C20 @ 0x180055C20 (sub_180055C20.c)
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180055A74(__int64 a1, __int64 a2, IUnknown *a3)
{
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  SHELL32_PifMgr_CloseProperties(a1 + 24);
  SHELL32_PifMgr_CloseProperties(a1 + 32);
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805B5000;
  *(_QWORD *)(a1 + 8) = off_1805B4FE0;
  *(_QWORD *)(a1 + 16) = off_1805B4FC0;
  *(_QWORD *)(a1 + 24) = off_1805B4FA0;
  *(_QWORD *)(a1 + 32) = off_1805B4F80;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  IUnknown_Set((IUnknown **)(a1 + 72), a3);
  v7 = a2;
  sub_180018090((__int64 *)(a1 + 80));
  sub_180055C20(a1 + 80, &v7);
  return a1;
}
