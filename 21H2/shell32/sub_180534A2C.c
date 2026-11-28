/*
 * XREFs of sub_180534A2C @ 0x180534A2C
 * Callers:
 *     sub_180534ACC @ 0x180534ACC (sub_180534ACC.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x180534C48 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6.c)
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 * Callees:
 *     sub_18006E0A4 @ 0x18006E0A4 (sub_18006E0A4.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180534A2C(__int64 a1)
{
  _QWORD *v2; // rcx

  sub_18006E0A4((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 8) = off_1805F2CA0;
  *(_QWORD *)a1 = off_1805F2DF8;
  *v2 = off_1805F2D08;
  *(_DWORD *)(a1 + 208) = 1;
  *(_QWORD *)(a1 + 32) = off_1805F2BD0;
  *(_QWORD *)(a1 + 40) = off_1805F2C08;
  *(_QWORD *)(a1 + 48) = off_1805F2BB0;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  memset((void *)(a1 + 128), 0, 0x50uLL);
  return a1;
}
