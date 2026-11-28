/*
 * XREFs of AleAcquireEndpointLock @ 0x1C011EB6C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C00196F0 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     WfpAlepSetPeerTarget @ 0x1C0045424 (WfpAlepSetPeerTarget.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00720B0 (InetInspectReceiveTcpDatagram.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C0089CCC (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48 (AleEdgeIFsUpdateOriginalProfileId.c)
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
