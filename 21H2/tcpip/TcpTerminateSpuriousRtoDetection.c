/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C009FAC8
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009F078 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpCcmSpuriousTimeout @ 0x1C009FB80 (TcpCcmSpuriousTimeout.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDCD8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  int v5; // eax
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( a2 != 3 && (BYTE1(v2) & 3) != 3 && ((v2 >> 8) & 3) == a2 )
    *(_WORD *)(a1 + 120) = v2 ^ (v2 ^ ((BYTE1(v2) - 1) << 8)) & 0x300;
  TcpCcmSpuriousTimeout(a1, 0LL);
  result = 64767LL;
  *(_WORD *)(a1 + 120) &= 0xFCFFu;
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0207DE2 & 0x20) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 128);
    v6[1] = 0LL;
    v6[0] = a1;
    return McTemplateK0pq_EtwWriteTransfer(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_SPURIOUS_RTO_DETECTION_END,
             v6,
             a1,
             v5);
  }
  return result;
}
