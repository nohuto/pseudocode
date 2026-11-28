/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0036308
 * Callers:
 *     TcpFindAndReferenceTcbHelper @ 0x1C00361C4 (TcpFindAndReferenceTcbHelper.c)
 *     TcpSelectWildcardPort @ 0x1C0105B10 (TcpSelectWildcardPort.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110484 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C011120C (TcpFindAndReferenceTimeWaitTcb.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndReadLockPartitionAtDpcLevel(unsigned __int64 a1)
{
  unsigned __int64 i; // rax
  __int16 v3; // bx
  PKSPIN_LOCK *v4; // rdi

  for ( i = a1; ; i = a1 )
  {
    v3 = PartitionCount;
    v4 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (i % (unsigned __int16)PartitionCount));
    RtlAcquireReadLockAtDpcLevel(*v4);
    if ( v3 == PartitionCount )
      break;
    _InterlockedDecrement((volatile signed __int32 *)*v4 + 2);
  }
  return v4;
}
