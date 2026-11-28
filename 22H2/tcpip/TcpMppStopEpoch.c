/*
 * XREFs of TcpMppStopEpoch @ 0x1C0112690
 * Callers:
 *     TcpMppEventHandler @ 0x1C0111998 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00F97C4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C0111460 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C0112A6C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C0205F20 & 1;
  qword_1C0205F48 = MEMORY[0xFFFFF78000000014];
  if ( dword_1C01FED64 == 1 )
  {
    if ( (byte_1C0206DA6 & 8) == 0
      || (McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0205FC8,
            dword_1C0205FCC,
            dword_1C0205FC4,
            dword_1C0205FBC,
            dword_1C0205FB8,
            dword_1C0205FB4),
          dword_1C01FED64 == 1) )
    {
      if ( (byte_1C0206DA3 & 1) != 0 )
        McTemplateK0qqqxxqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v3,
          a3,
          qword_1C0205F20,
          dword_1C0205F34,
          dword_1C0205F38,
          qword_1C0205F40,
          qword_1C0205F48,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C0205FC4);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v3,
                                 a3,
                                 (unsigned int)qword_1C0205F20,
                                 dword_1C0205F34,
                                 dword_1C0205F38,
                                 qword_1C0205F40,
                                 qword_1C0205F48,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0205FC4);
  }
  return result;
}
