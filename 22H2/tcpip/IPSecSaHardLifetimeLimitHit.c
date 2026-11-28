/*
 * XREFs of IPSecSaHardLifetimeLimitHit @ 0x1C023D4D4
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0238190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x1C023D540 (IPSecSaHardLifetimeTimerFired.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023C988 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v2);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
      a1 = *(_QWORD *)(a1 + 8);
    IPSecDriverInitiateDeleteSaPairFromInboundSa(a1);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v2);
}
