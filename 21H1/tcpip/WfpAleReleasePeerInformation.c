/*
 * XREFs of WfpAleReleasePeerInformation @ 0x1C013EBD8
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00025FC (WfpAlepSetPeerTarget.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C007B230 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C007F374 (WfpAleDerefPeerInformationFromEndpoint.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013ED8C (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(ListEntry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
