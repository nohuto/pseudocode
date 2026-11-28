/*
 * XREFs of sub_18042254C @ 0x18042254C
 * Callers:
 *     sub_1804233D0 @ 0x1804233D0 (sub_1804233D0.c)
 *     sub_1804234F0 @ 0x1804234F0 (sub_1804234F0.c)
 *     sub_180423A50 @ 0x180423A50 (sub_180423A50.c)
 *     sub_180423B30 @ 0x180423B30 (sub_180423B30.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18042254C(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805E8EF0;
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
