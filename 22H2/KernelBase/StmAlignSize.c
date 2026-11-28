/*
 * XREFs of StmAlignSize @ 0x1801198F8
 * Callers:
 *     PerfpAddCounterToStream @ 0x180117E38 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x180117EEC (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180117FE0 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x18011876C (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x180119AE0 (StmWrite.c)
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
