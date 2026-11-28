/*
 * XREFs of sub_180258224 @ 0x180258224
 * Callers:
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802585A0 @ 0x1802585A0 (sub_1802585A0.c)
 */

__int64 __fastcall sub_180258224(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805D6BC0;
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
  sub_1802585A0(a1, a2);
  return a1;
}
