/*
 * XREFs of sub_180310824 @ 0x180310824
 * Callers:
 *     sub_1803107B8 @ 0x1803107B8 (sub_1803107B8.c)
 *     sub_1803108B0 @ 0x1803108B0 (sub_1803108B0.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_180310824(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(a1, 0LL, (void *)0xC, a4);
  *(_QWORD *)a1 = &off_1805DC680;
  *((_QWORD *)a1 + 2) = off_1805DBFB8;
  *((_QWORD *)a1 + 3) = off_1805D5AB8;
  *((_QWORD *)a1 + 4) = off_1805D5A80;
  *((_QWORD *)a1 + 7) = off_1805DC420;
  *((_QWORD *)a1 + 8) = off_1805DC368;
  *((_QWORD *)a1 + 9) = off_1805DC2B0;
  *((_QWORD *)a1 + 43) = OpenThemeData(0LL, L"DropListControl");
  return a1;
}
