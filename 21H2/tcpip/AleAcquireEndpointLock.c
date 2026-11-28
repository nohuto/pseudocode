/*
 * XREFs of AleAcquireEndpointLock @ 0x1C01202DC
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     WfpAlepSetPeerTarget @ 0x1C00563F4 (WfpAlepSetPeerTarget.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C008B88C (AleEdgeIFsIsProfileCrossing.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01346E0 (WfpAlepDeletePeerTarget.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E498 (AleEdgeIFsUpdateOriginalProfileId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleAcquireEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
