/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C00FED74
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0002EEC (TcpEnqueueTcbSack.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B980 (TcpApplySynOptionsToTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0102314 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v2; // di
  __int16 v4; // ax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206DA2 & 8) != 0 )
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
