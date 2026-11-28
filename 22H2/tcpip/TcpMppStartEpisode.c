/*
 * XREFs of TcpMppStartEpisode @ 0x1C0111F80
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C006A940 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0111998 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00F97C4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C01116F4 (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C011214C (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0112C70 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0205F6C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0205F50 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0205F58;
    qword_1C0205F58 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0206BB0 + 1, 1uLL);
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
          McTemplateK0qqxxqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0205F34,
            dword_1C0205F38,
            qword_1C0205F50,
            qword_1C0205F58,
            dword_1C0205FC4,
            dword_1C0205FB8,
            dword_1C0205FC0);
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C0205F34,
        dword_1C0205F38,
        qword_1C0205F50,
        qword_1C0205F58,
        dword_1C0205FC4,
        dword_1C0205FB8,
        dword_1C0205FB4,
        dword_1C0205FC0);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C0205F50);
  }
  return result;
}
