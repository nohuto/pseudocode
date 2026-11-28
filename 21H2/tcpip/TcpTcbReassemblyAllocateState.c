/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1C0002BB8
 * Callers:
 *     TcpTcbReassemblySetDsack @ 0x1C000563C (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0005E80 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  _OWORD *PoolWithTagPriority; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
  *(_QWORD *)(a1 + 792) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225495LL;
  *PoolWithTagPriority = 0LL;
  PoolWithTagPriority[1] = 0LL;
  PoolWithTagPriority[2] = 0LL;
  *((_QWORD *)PoolWithTagPriority + 6) = 0LL;
  return 0LL;
}
