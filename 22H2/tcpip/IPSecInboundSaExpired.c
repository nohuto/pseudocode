/*
 * XREFs of IPSecInboundSaExpired @ 0x1C023D050
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     IPSecDeleteInboundSa @ 0x1C023C478 (IPSecDeleteInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C023DB68 (IPSecTimerHandlerDeRefSa.c)
 */

__int64 __fastcall IPSecInboundSaExpired(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v4);
  IPSecDeleteInboundSa(&v5);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v4);
  return IPSecTimerHandlerDeRefSa(0x1000000LL, v2, &v5);
}
