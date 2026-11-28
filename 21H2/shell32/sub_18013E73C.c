/*
 * XREFs of sub_18013E73C @ 0x18013E73C
 * Callers:
 *     sub_18013D268 @ 0x18013D268 (sub_18013D268.c)
 *     sub_18013EBAC @ 0x18013EBAC (sub_18013EBAC.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18013E73C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CF248;
  sub_180089334(a1 + 8, a1, a1 + 96, 0);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = "SetWallpaper";
  *(_DWORD *)(a1 + 128) = 1;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
