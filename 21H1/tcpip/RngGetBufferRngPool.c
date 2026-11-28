/*
 * XREFs of RngGetBufferRngPool @ 0x1C007DF84
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x1C007DFEC (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall RngGetBufferRngPool(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v5; // bl
  __int64 v6; // rdx

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  RngGetBufferRngPoolUnderLock(a1, v6, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v5);
}
