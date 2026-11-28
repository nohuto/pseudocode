/*
 * XREFs of sub_180012070 @ 0x180012070
 * Callers:
 *     sub_180011F40 @ 0x180011F40 (sub_180011F40.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

__int64 __fastcall sub_180012070(__int64 a1, __int64 a2, __int64 a3, bool a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock((Concurrency::details::MultiWaitBlock *)a1, 1uLL, 14, a4);
  *(_QWORD *)a1 = &off_1805AF688;
  *(_QWORD *)(a1 + 16) = off_1805AF568;
  *(_QWORD *)(a1 + 24) = off_1805AF540;
  *(_QWORD *)(a1 + 32) = off_1805AF508;
  *(_QWORD *)(a1 + 56) = off_1805AF4D8;
  *(_QWORD *)(a1 + 64) = off_1805AF420;
  *(_QWORD *)(a1 + 72) = off_1805AF368;
  *(_QWORD *)(a1 + 328) = off_1805AF330;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 378) = 0;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_WORD *)(a1 + 408) = 0;
  return a1;
}
