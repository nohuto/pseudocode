/*
 * XREFs of IdpReadDataFromNb @ 0x1C01882D0
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C024A41C (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C024A610 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C024A6D0 (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02557E4 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0255A88 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IdpReadDataFromNb(struct _NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  PVOID DataBuffer; // rax
  __int64 v9; // rcx

  v4 = 0LL;
  DataBuffer = NdisGetDataBuffer(a1, a2, a3, 1u, 0);
  *a4 = DataBuffer;
  if ( DataBuffer )
    NetioAdvanceNetBuffer(a1, a2);
  else
    v4 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpReadDataFromNb", -1070170110);
  if ( v4 )
    WfpReportError(v4, (int)"IdpReadDataFromNb");
  return v4;
}
