/*
 * XREFs of sub_18057F564 @ 0x18057F564
 * Callers:
 *     sub_18057E59C @ 0x18057E59C (sub_18057E59C.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 *     sub_18057F4A8 @ 0x18057F4A8 (sub_18057F4A8.c)
 */

__int64 __fastcall sub_18057F564(__int64 a1)
{
  sub_18057F4A8(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 128);
  SHELL32_PifMgr_CloseProperties(a1 + 136);
  SHELL32_PifMgr_CloseProperties(a1 + 144);
  *(_QWORD *)a1 = off_1805CFBE8;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805CFAB8;
  *(_QWORD *)(a1 + 16) = off_1805CFAF0;
  *(_QWORD *)(a1 + 24) = off_1805CFB30;
  *(_QWORD *)(a1 + 32) = &off_1805BF178;
  *(_QWORD *)(a1 + 128) = off_1805CFCC8;
  *(_QWORD *)(a1 + 136) = off_1805CFC90;
  *(_QWORD *)(a1 + 144) = off_1805CFC40;
  *(_OWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  return a1;
}
