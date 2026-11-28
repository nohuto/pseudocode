/*
 * XREFs of sub_1804BEE54 @ 0x1804BEE54
 * Callers:
 *     sub_1804BEDB8 @ 0x1804BEDB8 (sub_1804BEDB8.c)
 * Callees:
 *     sub_1804BEAC8 @ 0x1804BEAC8 (sub_1804BEAC8.c)
 */

__int64 __fastcall sub_1804BEE54(__int64 a1)
{
  sub_1804BEAC8((_QWORD *)a1);
  *(_QWORD *)a1 = off_1805F0148;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805EFC50;
  *(_QWORD *)(a1 + 32) = off_1805EFC30;
  *(_QWORD *)(a1 + 40) = off_1805EFBC8;
  *(_QWORD *)(a1 + 48) = off_1805F00F8;
  *(_QWORD *)(a1 + 56) = off_1805EFB58;
  *(_QWORD *)(a1 + 64) = off_1805EFB08;
  *(_QWORD *)(a1 + 72) = off_1805EFAC0;
  *(_QWORD *)(a1 + 80) = off_1805EFAA0;
  *(_QWORD *)(a1 + 88) = off_1805F00D0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 200));
  InitializeSRWLock((PSRWLOCK)(a1 + 208));
  *(_QWORD *)(a1 + 232) = 1LL;
  *(_OWORD *)(a1 + 216) = 0LL;
  return a1;
}
