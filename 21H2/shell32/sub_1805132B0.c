/*
 * XREFs of sub_1805132B0 @ 0x1805132B0
 * Callers:
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_18051C140 @ 0x18051C140 (sub_18051C140.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 *     sub_180522274 @ 0x180522274 (sub_180522274.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1805132B0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805F1D80;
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
