/*
 * XREFs of TcpTcbSetReassembly @ 0x1C0068D90
 * Callers:
 *     TcpTcbReassemblySetDsack @ 0x1C006682C (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0066C80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0067220 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0068EBC (TcpOptionsForTcbAckSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C0115B3C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0115C30 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0115C70 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0115D90 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcb @ 0x1C00645B0 (TcpComputeRtoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  __int16 v4; // cx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int LockArray_high; // ebp
  unsigned __int64 MicrosecondCount; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF

  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  v4 = TimerTcb | (16 * (a2 & 1));
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(TimerTcb) = byte_1C0206DA2;
      if ( byte_1C0206DA2 < 0 )
        LOBYTE(TimerTcb) = McTemplateK0pqq_EtwWriteTransfer(
                             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                             (unsigned int)&TCP_REASSEMBLY_ENTRY,
                             (unsigned int)&v14,
                             a1,
                             *(_DWORD *)(a1 + 408),
                             0,
                             a1,
                             0LL);
    }
    v5 = *(_QWORD *)(a1 + 792);
    if ( !*(_BYTE *)(v5 + 34) )
    {
      LOBYTE(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 164);
        if ( *(_DWORD *)(v5 + 24) > (unsigned int)TimerTcb )
        {
          v6 = 1000;
          if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0x3E8 )
            v6 = TcpComputeRtoTcb(a1);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          *(_BYTE *)(*(_QWORD *)(a1 + 792) + 34LL) = 1;
          v9 = 129LL;
          v10 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 792) + 40LL) = v6 + MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 792) + 36LL) = *(_DWORD *)(a1 + 408)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 1056) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v10), TimerTcb > v6) )
            LOBYTE(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v9, (unsigned int)v6, v10, LockArray_high, 8);
        }
      }
    }
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0206DA2 < 0 )
    {
      v11 = *(_DWORD *)(a1 + 408);
      v15[1] = 0LL;
      v15[0] = a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)v15,
        a1,
        v11,
        0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 792) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 692);
    if ( (TimerTcb & 0x80u) == 0 && (TimerTcb & 0x100) == 0 && (TimerTcb & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 1056) = 0;
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        LOBYTE(TimerTcb) = byte_1C0206DA1;
        if ( byte_1C0206DA1 < 0 )
        {
          LODWORD(v13) = 0;
          v16[1] = 0LL;
          v16[0] = a1;
          LOBYTE(TimerTcb) = McTemplateK0pqq_EtwWriteTransfer(
                               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                               (unsigned int)&TCP_TCB_STOP_TIMER,
                               (unsigned int)v16,
                               a1,
                               8,
                               v13);
        }
      }
    }
  }
  return TimerTcb;
}
