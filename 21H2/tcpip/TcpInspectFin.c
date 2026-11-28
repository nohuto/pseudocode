/*
 * XREFs of TcpInspectFin @ 0x1C002035C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     TcpAllowFin @ 0x1C0020424 (TcpAllowFin.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     TcpAbortTcbDelivery @ 0x1C0088E5C (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpInspectFin(volatile signed __int32 *SpinLock, __int64 a2)
{
  KSPIN_LOCK v3; // rsi
  int v4; // ebp
  int v5; // edi
  __int64 result; // rax
  int v7; // eax
  _QWORD v8[2]; // [rsp+48h] [rbp-20h] BYREF

  _InterlockedIncrement(SpinLock + 26);
  v3 = *((_QWORD *)SpinLock + 95);
  v4 = 0;
  if ( (*(_DWORD *)(v3 + 32) & 0x200) == 0 )
    v4 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 95), a2);
  if ( v4 < 0 )
    v5 = 0;
  else
    v5 = WfpStreamInspectRemoteDisconnect(v3, 0LL);
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
  {
    v8[1] = 0LL;
    v8[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v8,
      (_DWORD)SpinLock,
      v3,
      6,
      v5,
      v4);
  }
  if ( v5 == 1 )
  {
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
    return TcpAllowFin((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v7 = *((_DWORD *)SpinLock + 29);
    if ( v5 )
    {
      result = v7 | 0x40u;
      *((_DWORD *)SpinLock + 29) = result;
    }
    else
    {
      *((_DWORD *)SpinLock + 29) = v7 | 0x400;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      return TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  return result;
}
