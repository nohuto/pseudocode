/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C006DB20
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C004D3CC (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C0066314 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpPushRequestReceive @ 0x1C0108C0C (TcpPushRequestReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpDeferExecution @ 0x1C004CECC (TcpDeferExecution.c)
 *     TcpDeliverFinToClient @ 0x1C004D3CC (TcpDeliverFinToClient.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0064664 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(_DWORD *SpinLock, PKSPIN_LOCK a2, char a3)
{
  bool v5; // zf
  int v6; // ecx
  unsigned int LockArray_high; // ebp
  unsigned __int8 *v9; // rsi
  char v10; // cl
  __int64 result; // rax
  char *v12; // rcx
  PKSPIN_LOCK v13; // rdx
  unsigned __int64 v14; // r8
  char *v15; // rcx
  unsigned int v16; // r9d
  unsigned int *v17; // rcx
  int v18; // edx
  unsigned __int64 MicrosecondCount; // rax

  v5 = a2 == (PKSPIN_LOCK)(SpinLock + 110);
  v6 = -4194305;
  if ( v5 )
    v6 = -2097153;
  LockArray_high = 1280;
  SpinLock[29] &= v6;
  v9 = (unsigned __int8 *)*a2;
  *a2 = 0LL;
  v10 = *v9;
  if ( *v9 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v10 & 8) != 0 )
  {
    SpinLock[29] |= 0x4000u;
    if ( (SpinLock[29] & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v12 = (char *)qword_1C0209CA8;
      v13 = (PKSPIN_LOCK)(SpinLock + 148);
      SpinLock[29] |= 0x800000u;
      *((_QWORD *)SpinLock + 74) = 0LL;
      v14 = (unsigned __int64)LockArray_high << 6;
      v15 = &v12[v14];
      if ( *((_QWORD *)v15 + 1) )
      {
        **((_QWORD **)v15 + 2) = v13;
        v15 = (char *)qword_1C0209CA8 + v14;
      }
      else
      {
        *((_QWORD *)v15 + 1) = v13;
      }
      v5 = *(_DWORD *)v15 == 0;
      *((_QWORD *)v15 + 2) = v13;
      if ( v5 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v9 &= ~8u;
    v10 = *v9;
  }
  if ( (SpinLock[30] & 1) != 0 && (v10 & 1) != 0 )
  {
    v16 = *((_DWORD *)v9 + 4);
    v17 = SpinLock;
    v18 = *((_DWORD *)v9 + 1);
    if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
      goto LABEL_23;
    goto LABEL_27;
  }
  if ( a2[6] )
  {
    if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
    {
      TcpDeliverInput(SpinLock, a2, a3, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( (SpinLock[29] & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    result = TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
    if ( (SpinLock[30] & 2) != 0 )
      return result;
  }
  result = *v9;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
  {
    v16 = *((_DWORD *)v9 + 4);
    v17 = SpinLock;
    v18 = *((_DWORD *)v9 + 1);
    if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 )
    {
LABEL_23:
      result = TcpShutdownTcb(v17, v18, 0, v16);
      goto LABEL_24;
    }
LABEL_27:
    result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v17);
LABEL_24:
    if ( (_BYTE)result )
      return TcpDereferenceTcb((__int64)SpinLock);
    return result;
  }
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  return result;
}
