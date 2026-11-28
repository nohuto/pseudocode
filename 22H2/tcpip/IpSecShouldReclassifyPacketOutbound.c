/*
 * XREFs of IpSecShouldReclassifyPacketOutbound @ 0x1C0182270
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C0120EDC (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0181F8C (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0182078 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02377EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x1C0244018 (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketOutbound(__int64 a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v14 = 0LL;
  if ( a1 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v14, (int)a3);
    if ( v14 )
    {
      v10 = *(_BYTE *)(v14 + 64);
      if ( (v10 == 6 || v10 == 17) && *(_WORD *)(v14 + 66) != *(_WORD *)(v14 + 68) )
      {
        if ( IpSecGetSecurityContext(a2) )
          IPSecCleanupOutboundPacketState(a2);
        v4 = 1;
        if ( a3 )
          *a3 = IPsecGetNattWireRemotePortOutbound(a1, v11, v12);
        if ( a4 )
          *a4 = 128;
      }
      IPSecDerefNsConnEntry(v9, &v14);
    }
  }
  return v4;
}
