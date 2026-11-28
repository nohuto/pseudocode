/*
 * XREFs of sub_1803108B0 @ 0x1803108B0
 * Callers:
 *     sub_180315DA0 @ 0x180315DA0 (sub_180315DA0.c)
 * Callees:
 *     sub_180310824 @ 0x180310824 (sub_180310824.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_1803108B0(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  sub_180310824(a1, a2, a3, a4);
  *(_QWORD *)a1 = &off_1805DC570;
  *((_QWORD *)a1 + 2) = off_1805DC450;
  *((_QWORD *)a1 + 3) = off_1805D5AB8;
  *((_QWORD *)a1 + 4) = off_1805D5A80;
  *((_QWORD *)a1 + 7) = off_1805DC420;
  *((_QWORD *)a1 + 8) = off_1805DC368;
  *((_QWORD *)a1 + 9) = off_1805DC2B0;
  return a1;
}
