/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E498
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1C008B614 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132724 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLock @ 0x1C01202DC (AleAcquireEndpointLock.c)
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
