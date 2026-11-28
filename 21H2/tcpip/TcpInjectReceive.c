/*
 * XREFs of TcpInjectReceive @ 0x1C0109CE8
 * Callers:
 *     InetInspectInjectReceive @ 0x1C00F0AE0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C000C4B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverFinToClient @ 0x1C00204AC (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C0020604 (TcpAcceptFin.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0107A34 (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109370 (TcpDelayOrScheduleAck.c)
 *     TcpFlushDelay @ 0x1C0117624 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C01177D8 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  KIRQL v9; // al
  unsigned int LockArray_high; // r13d
  unsigned __int64 v11; // r8
  PKSPIN_LOCK v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  int v15; // edx
  _DWORD *v16; // rcx
  int v17; // r8d
  __int16 v18; // r9
  int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // ebp
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v23; // [rsp+78h] [rbp-80h]
  GUID v26; // [rsp+90h] [rbp-68h] BYREF
  GUID v27; // [rsp+A0h] [rbp-58h] BYREF

  v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v9;
  v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v23 = v11;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0207DE5 & 8) != 0 )
    {
      *(_QWORD *)v26.Data4 = 0LL;
      *(_QWORD *)&v26.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_RCV_FAILURE,
        &v26,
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
    if ( a5 )
      TcpNetBufferListChainDelay((__int64)a3, (__int64)a4, LockArray_high);
    goto LABEL_9;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 682) & 4) != 0 )
    v12 = SpinLock + 55;
  else
    v12 = (PKSPIN_LOCK)SpinLock[68];
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && byte_1C0207DE2 < 0 )
  {
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DELIVERY_INJECTING_DATA,
      &v27,
      SpinLock,
      v12,
      0LL,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v11) = v23;
  }
  v12[10] -= a6 + a5;
  if ( a6 < 0 )
    v12[9] += a6;
  v13 = v12[11];
  v14 = a6 - v13;
  if ( v13 && a6 > 0 )
  {
    if ( v13 >= a6 )
      v12[11] = v13 - a6;
    else
      v12[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverReceive(SpinLock, v12, a3, a4, a5, LockArray_high, v11);
LABEL_41:
    TcpDereferenceTcb((__int64)SpinLock);
    goto LABEL_42;
  }
  if ( v14 > 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_d6d58bceaadf32fe295ce2ab513ba284_Traceguids,
        (__int64)SpinLock,
        v14);
    }
    TcpAdvanceTcbRcvWnd((__int64)SpinLock, v14);
    *((_DWORD *)SpinLock + 29) |= 0x800u;
  }
  if ( (SpinLock[15] & 8) != 0 && (*((_DWORD *)SpinLock + 29) & 0x40) == 0 && !TcpTotalInOrderTcbInput(SpinLock) )
  {
    if ( (v17 & 0x80u) == 0 )
    {
      TcpAcceptFin(v16, v15);
      v18 = *((_WORD *)SpinLock + 60);
      v17 = *((_DWORD *)SpinLock + 29);
    }
    if ( (v17 & 0x100) == 0 && (v18 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      TcpDeliverFinToClient(SpinLock);
      goto LABEL_41;
    }
  }
LABEL_42:
  v19 = *((_DWORD *)SpinLock + 29);
  if ( (v19 & 4) != 0 && a6 + a5 && v14 > 0 )
  {
    v21 = v23;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v20, LockArray_high, v23, *((unsigned __int16 *)v12 + 48));
      *((_WORD *)v12 + 48) = 0;
      v19 = *((_DWORD *)SpinLock + 29);
    }
  }
  else
  {
    v21 = v23;
  }
  if ( (v19 & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay(LockArray_high, v21);
    goto LABEL_10;
  }
LABEL_9:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  TcpFlushNetBufferLists(LockArray_high);
LABEL_10:
  KeLowerIrql(NewIrql);
}
