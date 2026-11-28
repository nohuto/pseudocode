/*
 * XREFs of sub_1803109AC @ 0x1803109AC
 * Callers:
 *     sub_180315EB0 @ 0x180315EB0 (sub_180315EB0.c)
 *     sub_180315F40 @ 0x180315F40 (sub_180315F40.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

__int64 __fastcall sub_1803109AC(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    (Concurrency::details::MultiWaitBlock *)a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xC,
    a4);
  *(_DWORD *)(a1 + 356) = a2;
  *(_QWORD *)a1 = &off_1805DCE98;
  *(_QWORD *)(a1 + 16) = off_1805DCD78;
  *(_QWORD *)(a1 + 24) = off_1805D5AB8;
  *(_QWORD *)(a1 + 32) = off_1805D5A80;
  *(_QWORD *)(a1 + 56) = off_1805DCD48;
  *(_QWORD *)(a1 + 64) = off_1805DCC90;
  *(_QWORD *)(a1 + 72) = off_1805DCBD8;
  result = a1;
  *(_DWORD *)(a1 + 360) = a2;
  *(_DWORD *)(a1 + 364) = a2;
  return result;
}
