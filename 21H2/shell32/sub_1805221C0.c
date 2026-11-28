/*
 * XREFs of sub_1805221C0 @ 0x1805221C0
 * Callers:
 *     sub_1805225E4 @ 0x1805225E4 (sub_1805225E4.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1805222B8 @ 0x1805222B8 (sub_1805222B8.c)
 */

__int64 __fastcall sub_1805221C0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805F1D80;
  sub_180089334(a1 + 8, a1, 0LL, 1);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  sub_1805222B8(a1, a2);
  return a1;
}
