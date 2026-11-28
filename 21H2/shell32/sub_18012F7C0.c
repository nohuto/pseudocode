/*
 * XREFs of sub_18012F7C0 @ 0x18012F7C0
 * Callers:
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_18013D230 @ 0x18013D230 (sub_18013D230.c)
 *     sub_18013D298 @ 0x18013D298 (sub_18013D298.c)
 *     sub_18013EB7C @ 0x18013EB7C (sub_18013EB7C.c)
 *     sub_18013EBD4 @ 0x18013EBD4 (sub_18013EBD4.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18012F7C0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805CCC88;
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
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 128) = 1;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
