/*
 * XREFs of sub_18033C528 @ 0x18033C528
 * Callers:
 *     sub_18033CC80 @ 0x18033CC80 (sub_18033CC80.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 *     sub_18033C820 @ 0x18033C820 (sub_18033C820.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::MultiWaitBlock *__fastcall sub_18033C528(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)4,
    a4);
  *(_QWORD *)a1 = &off_1805DEF18;
  *((_QWORD *)a1 + 2) = off_1805DEDF8;
  *((_QWORD *)a1 + 3) = off_1805D5AB8;
  *((_QWORD *)a1 + 4) = off_1805D5A80;
  *((_QWORD *)a1 + 7) = off_1805DC420;
  *((_QWORD *)a1 + 8) = off_1805DED40;
  *((_QWORD *)a1 + 9) = off_1805DEC88;
  *((_QWORD *)a1 + 41) = 0LL;
  sub_18033C820((char *)a1 + 64);
  return a1;
}
