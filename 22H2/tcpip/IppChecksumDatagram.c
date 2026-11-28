/*
 * XREFs of IppChecksumDatagram @ 0x1C00A3120
 * Callers:
 *     IppProcessDeliverList @ 0x1C003D890 (IppProcessDeliverList.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0099400 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0099CDC (IppComputeChecksumForLoopbackPacket.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00A0420 (Icmpv4ReceiveDatagrams.c)
 *     IppChecksumNetBufferList @ 0x1C015B298 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C015CB10 (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppSegmentRscNbl @ 0x1C0169824 (IppSegmentRscNbl.c)
 *     IppSegmentUroNbl @ 0x1C0169C10 (IppSegmentUroNbl.c)
 *     IgmpReceiveDatagrams @ 0x1C0190AE0 (IgmpReceiveDatagrams.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IppChecksumDatagram(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v9; // r8
  unsigned __int32 v11; // r8d

  if ( a7 )
  {
    v11 = _byteswap_ulong(a2);
    v9 = a7 + HIWORD(v11) + (unsigned __int16)v11;
  }
  else if ( !a3 || a6 == 1 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (unsigned int)NetioPhComputePseudoHeaderChecksum(a3, a4, a5);
  }
  if ( a1 )
    return NetioPhChecksumIpDatagramWithInitialChecksum(a1, a2, v9);
  else
    return v9 + WORD1(v9) + ((unsigned int)((unsigned __int16)v9 + WORD1(v9)) >> 16);
}
