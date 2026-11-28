/*
 * XREFs of sub_1803E3934 @ 0x1803E3934
 * Callers:
 *     sub_1803E4040 @ 0x1803E4040 (sub_1803E4040.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

__int64 __fastcall sub_1803E3934(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    (Concurrency::details::MultiWaitBlock *)a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xA,
    a4);
  *(_QWORD *)a1 = &off_1805E4780;
  *(_QWORD *)(a1 + 16) = off_1805E4868;
  *(_QWORD *)(a1 + 24) = off_1805D5AB8;
  *(_QWORD *)(a1 + 32) = off_1805D5A80;
  *(_QWORD *)(a1 + 56) = off_1805DC420;
  *(_QWORD *)(a1 + 64) = off_1805E08E8;
  *(_QWORD *)(a1 + 72) = off_1805E46C8;
  *(_BYTE *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  return a1;
}
