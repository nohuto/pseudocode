/*
 * XREFs of sub_18031091C @ 0x18031091C
 * Callers:
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_18031091C(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(a1, 0LL, (void *)0xE, a4);
  *((_QWORD *)a1 + 43) = 0LL;
  *((_QWORD *)a1 + 46) = 0LL;
  *(_QWORD *)a1 = &off_1805DC9F8;
  *((_QWORD *)a1 + 2) = off_1805DC8D8;
  *((_QWORD *)a1 + 3) = off_1805DC8B0;
  *((_QWORD *)a1 + 4) = off_1805DC878;
  *((_QWORD *)a1 + 7) = off_1805DC848;
  *((_QWORD *)a1 + 8) = off_1805DC790;
  *((_QWORD *)a1 + 9) = off_1805DCB20;
  *((_QWORD *)a1 + 41) = off_1805DCAE0;
  return a1;
}
