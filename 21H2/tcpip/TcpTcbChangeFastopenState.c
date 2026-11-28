/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C0100494
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSack @ 0x1C00572AC (TcpEnqueueTcbSack.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0103A34 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v2; // di
  __int16 v4; // ax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0207DE2 & 8) != 0 )
  {
    v4 = *(_WORD *)(a1 + 122);
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FASTOPEN_STATE_CHANGE,
      &v8,
      a1,
      v4 & 0x1F,
      a2);
  }
  *(_WORD *)(a1 + 122) ^= (v2 ^ *(_WORD *)(a1 + 122)) & 0x1F;
  v5 = *(unsigned __int16 *)(a1 + 122);
  LOWORD(v5) = *(_WORD *)(a1 + 122) & 0x1F;
  if ( (unsigned __int16)v5 <= 0x17u )
  {
    v6 = 14532608;
    if ( _bittest(&v6, v5) )
      *(_BYTE *)(a1 + 686) &= ~1u;
  }
  return v5;
}
