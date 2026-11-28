/*
 * XREFs of TcpMppStartEpisode @ 0x1C01136A0
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0009750 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01130B8 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAEE4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C0112E14 (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C011386C (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0114390 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0206FAC, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0206F90 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0206F98;
    qword_1C0206F98 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0207BF0 + 1, 1uLL);
    if ( dword_1C01FFDA4 == 1 )
    {
      if ( (byte_1C0207DE6 & 8) == 0
        || (McTemplateK0qqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C0207008,
              dword_1C020700C,
              dword_1C0207004,
              dword_1C0206FFC,
              dword_1C0206FF8,
              dword_1C0206FF4),
            dword_1C01FFDA4 == 1) )
      {
        if ( (byte_1C0207DE3 & 1) != 0 )
          McTemplateK0qqxxqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0206F74,
            dword_1C0206F78,
            qword_1C0206F90,
            qword_1C0206F98,
            dword_1C0207004,
            dword_1C0206FF8,
            dword_1C0207000);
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
        (unsigned int)dword_1C0206F74,
        dword_1C0206F78,
        qword_1C0206F90,
        qword_1C0206F98,
        dword_1C0207004,
        dword_1C0206FF8,
        dword_1C0206FF4,
        dword_1C0207000);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C0206F90);
  }
  return result;
}
