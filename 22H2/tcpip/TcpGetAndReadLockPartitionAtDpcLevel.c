/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0025A8C
 * Callers:
 *     TcpFindAndReferenceTcbHelper @ 0x1C0025948 (TcpFindAndReferenceTcbHelper.c)
 *     TcpSelectWildcardPort @ 0x1C01043F0 (TcpSelectWildcardPort.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C010ED64 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C010FAEC (TcpFindAndReferenceTimeWaitTcb.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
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
