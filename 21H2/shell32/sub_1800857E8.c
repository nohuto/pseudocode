/*
 * XREFs of sub_1800857E8 @ 0x1800857E8
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800857E8(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &off_1805BE010;
  sub_180089334(a1 + 8, a1, a1 + 96, 0LL);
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
