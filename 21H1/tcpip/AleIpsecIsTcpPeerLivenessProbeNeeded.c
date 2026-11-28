/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C013E574
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017E188 (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0237D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleIpsecIsTcpPeerLivenessProbeNeeded(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // ecx

  if ( (a1[9] & 0x20000) == 0 )
    return 0;
  v3 = a1[8];
  v4 = a1[110];
  if ( (v3 & 0x20) != 0 )
  {
    if ( a2 )
      return v4 == 2;
    else
      return v4 == 3;
  }
  else if ( a2 )
  {
    return v4 == 0;
  }
  else
  {
    return v4 == 1;
  }
}
