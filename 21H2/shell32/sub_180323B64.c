/*
 * XREFs of sub_180323B64 @ 0x180323B64
 * Callers:
 *     sub_18033BBE0 @ 0x18033BBE0 (sub_18033BBE0.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180323B64(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rsi

  *(_QWORD *)(a1 + 8) = 0LL;
  v10 = a1 + 56;
  *(_QWORD *)a1 = off_1805DEBE8;
  *(_QWORD *)(a1 + 16) = off_1805DEBD0;
  *(_QWORD *)(a1 + 24) = off_1805DEA70;
  *(_QWORD *)(a1 + 32) = off_1805DEA50;
  *(_QWORD *)(a1 + 40) = off_1805DEA28;
  *(_QWORD *)(a1 + 48) = off_1805DE9F8;
  *(_QWORD *)(a1 + 56) = off_1805DE958;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = a7;
  sub_18000BBA0((_QWORD *)(a1 + 88), a5);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = a3;
  *(_DWORD *)(a1 + 168) = a4;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = v10;
  *(_WORD *)(a1 + 312) = 0;
  *(_BYTE *)(a1 + 314) = 0;
  *(_BYTE *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 232) = GetTickCount64();
  *(_BYTE *)(a1 + 248) = 1;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 14;
  *(_QWORD *)(a1 + 352) = v10;
  *(_QWORD *)(a1 + 204) = 14LL;
  *(_QWORD *)(a1 + 360) = a6;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 392) = &off_1805CB778;
  *(_DWORD *)(a1 + 408) = 8;
  *(_QWORD *)(a1 + 416) = 0LL;
  sub_18000BBA0((_QWORD *)(a1 + 424), a5);
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_BYTE *)(a1 + 512) = 0;
  *(_DWORD *)(a1 + 516) = 0;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_WORD *)(a1 + 536) = 1;
  *(_BYTE *)(a1 + 538) = 0;
  *(_DWORD *)(a1 + 540) = 0;
  *(_WORD *)(a1 + 544) = 0;
  return a1;
}
