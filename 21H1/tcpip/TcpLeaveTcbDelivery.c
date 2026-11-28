/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C00136C0
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0009D24 (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C000C8B8 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpPushRequestReceive @ 0x1C010A60C (TcpPushRequestReceive.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C0009D24 (TcpDeliverFinToClient.c)
 *     TcpDeferExecution @ 0x1C000A780 (TcpDeferExecution.c)
 *     TcpFlushRequestReceive @ 0x1C000ABF8 (TcpFlushRequestReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(__int64 SpinLock, PKSPIN_LOCK a2)
{
  bool v4; // zf
  int v5; // ecx
  unsigned int LockArray_high; // ebp
  char *v7; // rsi
  char v8; // cl
  __int64 result; // rax
  char *v10; // rcx
  PKSPIN_LOCK v11; // rdx
  unsigned __int64 v12; // r8
  char *v13; // rcx
  KSPIN_LOCK *v14; // rcx
  unsigned __int64 MicrosecondCount; // rax

  v4 = a2 == (PKSPIN_LOCK)(SpinLock + 440);
  v5 = -4194305;
  if ( v4 )
    v5 = -2097153;
  LockArray_high = 1280;
  *(_DWORD *)(SpinLock + 116) &= v5;
  v7 = (char *)*a2;
  *a2 = 0LL;
  v8 = *v7;
  if ( *v7 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v8 & 8) != 0 )
  {
    *(_DWORD *)(SpinLock + 116) |= 0x4000u;
    if ( (*(_DWORD *)(SpinLock + 116) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
      v10 = (char *)qword_1C0209A10;
      v11 = (PKSPIN_LOCK)(SpinLock + 592);
      *(_DWORD *)(SpinLock + 116) |= 0x800000u;
      *(_QWORD *)(SpinLock + 592) = 0LL;
      v12 = (unsigned __int64)LockArray_high << 6;
      v13 = &v10[v12];
      if ( *((_QWORD *)v13 + 1) )
      {
        **((_QWORD **)v13 + 2) = v11;
        v13 = (char *)qword_1C0209A10 + v12;
      }
      else
      {
        *((_QWORD *)v13 + 1) = v11;
      }
      v4 = *(_DWORD *)v13 == 0;
      *((_QWORD *)v13 + 2) = v11;
      if ( v4 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v7 &= ~8u;
    v8 = *v7;
  }
  if ( (*(_BYTE *)(SpinLock + 120) & 1) != 0 && (v8 & 1) != 0 )
  {
    v14 = (KSPIN_LOCK *)SpinLock;
    if ( (*(_BYTE *)(SpinLock + 690) & 2) == 0 )
      goto LABEL_23;
    goto LABEL_27;
  }
  if ( a2[6] )
  {
    if ( (*(_BYTE *)(SpinLock + 690) & 2) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 116) & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    result = TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
    if ( (*(_BYTE *)(SpinLock + 120) & 2) != 0 )
      return result;
  }
  result = (unsigned __int8)*v7;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
  {
    v14 = (KSPIN_LOCK *)SpinLock;
    if ( (*(_BYTE *)(SpinLock + 690) & 2) == 0 )
    {
LABEL_23:
      result = TcpShutdownTcb(v14);
      goto LABEL_24;
    }
LABEL_27:
    result = TcpShutdownLoopbackTcb(v14);
LABEL_24:
    if ( (_BYTE)result )
      return TcpDereferenceTcb(SpinLock);
    return result;
  }
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  return result;
}
