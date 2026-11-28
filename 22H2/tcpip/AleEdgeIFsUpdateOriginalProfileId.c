/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C00196F0 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00720B0 (InetInspectReceiveTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C0089A54 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0130E24 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLock @ 0x1C011EB6C (AleAcquireEndpointLock.c)
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  char result; // al
  bool v3; // zf
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  v3 = (*(_BYTE *)(a1 + 296) & 1) == 0;
  memset(&v7, 0, sizeof(v7));
  if ( !v3 )
  {
    AleAcquireEndpointLock(a1, &v7);
    *(_DWORD *)(a1 + 300) = a2;
    AleReleaseEndpointLock(v6, &v7);
    return 1;
  }
  return result;
}
