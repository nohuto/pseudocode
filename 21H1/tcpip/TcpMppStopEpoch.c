/*
 * XREFs of TcpMppStopEpoch @ 0x1C0114140
 * Callers:
 *     TcpMppEventHandler @ 0x1C0113448 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAF24 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C0112F10 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C011451C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C0205DA0 & 1;
  qword_1C0205DC8 = MEMORY[0xFFFFF78000000014];
  if ( dword_1C01FECA4 == 1 )
  {
    if ( (byte_1C0206C46 & 8) == 0
      || (McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0205E48,
            dword_1C0205E4C,
            dword_1C0205E44,
            dword_1C0205E3C,
            dword_1C0205E38,
            dword_1C0205E34),
          dword_1C01FECA4 == 1) )
    {
      if ( (byte_1C0206C43 & 1) != 0 )
        McTemplateK0qqqxxqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v3,
          a3,
          qword_1C0205DA0,
          dword_1C0205DB4,
          dword_1C0205DB8,
          qword_1C0205DC0,
          qword_1C0205DC8,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C0205E44);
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
                                 (unsigned int)qword_1C0205DA0,
                                 dword_1C0205DB4,
                                 dword_1C0205DB8,
                                 qword_1C0205DC0,
                                 qword_1C0205DC8,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0205E44);
  }
  return result;
}
