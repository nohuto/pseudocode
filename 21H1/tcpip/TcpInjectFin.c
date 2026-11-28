/*
 * XREFs of TcpInjectFin @ 0x1C0109CE4
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C00F0BB0 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpAllowFin @ 0x1C0009C9C (TcpAllowFin.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE89C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0100720 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100BA4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0107D0C (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109650 (TcpDelayOrScheduleAck.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0116140 (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushDelay @ 0x1C01179B4 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C0117B68 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r14d
  KIRQL v4; // bp
  unsigned __int64 MicrosecondCount; // rax
  __int16 v6; // r12
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  KSPIN_LOCK *v9; // rcx
  int v10; // [rsp+20h] [rbp-B8h]
  __int64 v11; // [rsp+38h] [rbp-A0h]
  GUID v12; // [rsp+70h] [rbp-68h] BYREF
  GUID v13; // [rsp+80h] [rbp-58h] BYREF
  GUID v14; // [rsp+90h] [rbp-48h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_WORD *)SpinLock + 60);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206C45 & 8) != 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        &v12,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v6 | 8;
    TcpAllowFin(SpinLock);
    if ( (v6 & 8) == 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206C42 & 0x40) != 0 )
        {
          v10 = *((_DWORD *)SpinLock + 31);
          *(_QWORD *)v13.Data4 = 0LL;
          *(_QWORD *)&v13.Data1 = SpinLock;
          McTemplateK0pqqzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            &v13,
            SpinLock,
            v10,
            0,
            L"FIN injected",
            0);
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v8) )
        {
          TcpTcbHeaderSend(v9, 16, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v9, LockArray_high, v7, 1);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v7);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && byte_1C0206C42 < 0 )
    {
      LODWORD(v11) = 0;
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v14,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v11,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
