/*
 * XREFs of FlpLogPacketDiscard @ 0x1C01A64CC
 * Callers:
 *     FlFastSendPackets @ 0x1C0072EC0 (FlFastSendPackets.c)
 *     Fl48pReceiveArpPackets @ 0x1C0079390 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1C007F4D0 (Fl48pSendArpPacket.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C007F5C0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C007FED0 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0080220 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C00803D0 (FlpSendPacketsHelper.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A84FC (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01C10BC (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAF24 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01A6418 (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01B3DF0 (PktMonClientNblDrop.c)
 */

void __fastcall FlpLogPacketDiscard(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, int a5, char a6, int a7)
{
  int v11; // eax

  if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 4) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      &MICROSOFT_TCPIP_PROVIDER,
      a3,
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      *(_DWORD *)(a1 + 936),
      a4,
      a5,
      a6);
  if ( a2 && byte_1C0206D40 && (*(_DWORD *)(a1 + 1380) & 2) != 0 )
  {
    v11 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 1368, a2, *(_DWORD *)(a1 + 1376), 2 - (a3 != 0), a4 == 1, 2 - (a3 != 0), v11, a7);
  }
}
