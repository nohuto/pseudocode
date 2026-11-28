/*
 * XREFs of sub_180015474 @ 0x180015474
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x1800153F8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 *     sub_18033DA30 @ 0x18033DA30 (sub_18033DA30.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_180015474(_QWORD *a1)
{
  memset(a1, 0, 0x68uLL);
  a1[7] = 0LL;
  *((_DWORD *)a1 + 16) = 0;
  *a1 = &off_1805B07A0;
  a1[1] = &off_1805B0770;
  a1[2] = &off_1805B06D0;
  a1[3] = &off_1805B0648;
  a1[4] = &off_1805B0620;
  a1[5] = &off_1805B05C8;
  a1[6] = &off_1805B0598;
  a1[13] = &off_1805B0578;
  return a1;
}
