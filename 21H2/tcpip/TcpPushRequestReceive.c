/*
 * XREFs of TcpPushRequestReceive @ 0x1C010A32C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0009960 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C00052E0 (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSetTcbDelivery @ 0x1C010A750 (TcpSetTcbDelivery.c)
 */

__int64 __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  bool v4; // zf
  PKSPIN_LOCK v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // [rsp+30h] [rbp-78h]
  __int64 v9; // [rsp+40h] [rbp-68h]
  GUID v10; // [rsp+70h] [rbp-38h] BYREF
  __int128 v11; // [rsp+80h] [rbp-28h] BYREF
  int v12; // [rsp+90h] [rbp-18h]

  result = 0LL;
  v4 = (*((_DWORD *)SpinLock + 29) & 0x200000) == 0;
  v11 = 0LL;
  v12 = 0;
  if ( v4 )
  {
    v6 = SpinLock + 55;
    LOBYTE(a3) = 1;
    v7 = (_QWORD *)SpinLock[56];
    SpinLock[56] = v7[7];
    TcpSetTcbDelivery(SpinLock, SpinLock + 55, a3);
    *v6 = (KSPIN_LOCK)&v11;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && byte_1C0207DE2 < 0 )
    {
      v9 = v7[4];
      v8 = v7[5];
      *(_QWORD *)v10.Data4 = 0LL;
      *(_QWORD *)&v10.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v10,
        SpinLock,
        v6,
        0LL,
        v8,
        0,
        v9,
        0,
        0,
        0,
        0);
    }
    TcpCompleteClientReceiveRequest((__int64)v7, 0LL, (__int64)SpinLock);
    FsbFree(v7);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    return TcpLeaveTcbDelivery((__int64)SpinLock, v6);
  }
  return result;
}
