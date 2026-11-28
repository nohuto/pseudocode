/*
 * XREFs of StmReserve @ 0x180119F48
 * Callers:
 *     PerfpAddCounterToStream @ 0x180118328 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1801183DC (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1801184D0 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpAddQueryItemToStream @ 0x1801186A4 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x180118C5C (PerfpEnumerateInstances.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x18011A0D4 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmReserve(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( (!v7 || *(_DWORD *)(v7 + 16) < a3) && !(unsigned __int8)StmpStreamAllocateNewChunk(a2) )
    return 3221225495LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *(unsigned int *)(v8 + 20);
  *a1 = v9 + v8 + 24;
  *(_DWORD *)(v8 + 20) = v9 + a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
