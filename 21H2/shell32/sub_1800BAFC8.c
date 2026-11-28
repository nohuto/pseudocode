/*
 * XREFs of sub_1800BAFC8 @ 0x1800BAFC8
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800BAF4C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1.c)
 *     sub_1803CE5CC @ 0x1803CE5CC (sub_1803CE5CC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_1800BAFC8(_QWORD *a1)
{
  memset(a1, 0, 0x68uLL);
  a1[7] = 0LL;
  *((_DWORD *)a1 + 16) = 0;
  *a1 = &off_1805C0858;
  a1[1] = &off_1805B0770;
  a1[2] = &off_1805B06D0;
  a1[3] = &off_1805B0648;
  a1[4] = &off_1805B0620;
  a1[5] = &off_1805B05C8;
  a1[6] = &off_1805C0828;
  a1[13] = &off_1805C0808;
  return a1;
}
