/*
 * XREFs of FlpLogPacketDiscard @ 0x1C01A65EC
 * Callers:
 *     FlFastSendPackets @ 0x1C007BE20 (FlFastSendPackets.c)
 *     Fl48pReceiveArpPackets @ 0x1C0082200 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0089950 (Fl48pSendArpPacket.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0089A40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C008A740 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C008AA90 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C008AC40 (FlpSendPacketsHelper.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A861C (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01C170C (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAEE4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01A6538 (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01B4108 (PktMonClientNblDrop.c)
 */

void __fastcall FlpLogPacketDiscard(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, int a5, char a6, int a7)
{
  int v11; // eax

  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 4) != 0 )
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
  if ( a2 && byte_1C0208010 && (*(_DWORD *)(a1 + 1420) & 2) != 0 )
  {
    v11 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 1368, a2, *(_DWORD *)(a1 + 1416), 2 - (a3 != 0), a4 == 1, 2 - (a3 != 0), v11, a7);
  }
}
