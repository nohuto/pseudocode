/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E55C
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0017CA0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00417A0 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1C0130548 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C01328E4 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
