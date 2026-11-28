/*
 * XREFs of StmAlignSize @ 0x180119DE8
 * Callers:
 *     PerfpAddCounterToStream @ 0x180118328 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1801183DC (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1801184D0 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x180118C5C (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x180119FD0 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 28) & 7;
  if ( (*(_DWORD *)(a1 + 28) & 7) != 0 )
  {
    v2 = 0LL;
    return StmWrite(a1, &v2, (unsigned int)(8 - result));
  }
  return result;
}
