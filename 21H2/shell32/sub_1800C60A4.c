/*
 * XREFs of sub_1800C60A4 @ 0x1800C60A4
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_180078290 @ 0x180078290 (sub_180078290.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800C5EB0 @ 0x1800C5EB0 (sub_1800C5EB0.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800C60A4(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &off_1805C1080;
  sub_180089334(a1 + 8, a1, a1 + 96, 0);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
