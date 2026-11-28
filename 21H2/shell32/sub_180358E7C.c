/*
 * XREFs of sub_180358E7C @ 0x180358E7C
 * Callers:
 *     sub_180359520 @ 0x180359520 (sub_180359520.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_180358E7C(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xA,
    a4);
  *(_QWORD *)a1 = &off_1805E0B78;
  *((_QWORD *)a1 + 2) = off_1805E0A58;
  *((_QWORD *)a1 + 3) = off_1805D5AB8;
  *((_QWORD *)a1 + 4) = off_1805D5A80;
  *((_QWORD *)a1 + 7) = off_1805DC420;
  *((_QWORD *)a1 + 8) = off_1805E08E8;
  *((_QWORD *)a1 + 9) = off_1805E09A0;
  *((_QWORD *)a1 + 41) = 0LL;
  *((_QWORD *)a1 + 42) = 0LL;
  *((_QWORD *)a1 + 43) = 0LL;
  return a1;
}
