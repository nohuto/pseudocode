/*
 * XREFs of IppFillNeighborParameters @ 0x1C006DDCC
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C006CB50 (IpGetAllNeighborParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0083E30 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C006DE58 (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  KIRQL v9; // bl

  v4 = *(_QWORD *)(a1 + 8);
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 296));
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 304));
  KeLowerIrql(v9);
}
