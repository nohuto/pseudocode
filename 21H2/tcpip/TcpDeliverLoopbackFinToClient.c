/*
 * XREFs of TcpDeliverLoopbackFinToClient @ 0x1C01097EC
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A0C0 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C00052E0 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpHasRequestReceive @ 0x1C0103C60 (TcpHasRequestReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A0C0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C010A2D8 (TcpNotifyDisconnectDelivery.c)
 */

char __fastcall TcpDeliverLoopbackFinToClient(PKSPIN_LOCK SpinLock)
{
  int v1; // edx
  int v2; // eax
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  int v10; // [rsp+60h] [rbp-48h]
  GUID v11; // [rsp+70h] [rbp-38h] BYREF
  __int128 v12; // [rsp+80h] [rbp-28h] BYREF
  int v13; // [rsp+90h] [rbp-18h]

  v1 = *((_DWORD *)SpinLock + 29);
  LOBYTE(v2) = 0;
  v13 = 0;
  v12 = 0LL;
  if ( (v1 & 0x200000) == 0 && !SpinLock[58] )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v5 = SpinLock[56];
      do
      {
        SpinLock[56] = 0LL;
        SpinLock[57] = 0LL;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        while ( v5 )
        {
          TcpCompleteClientReceiveRequest(v5, 0LL, (__int64)SpinLock);
          v6 = v5;
          v5 = *(_QWORD *)(v5 + 56);
          FsbFree(v6);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        v5 = SpinLock[56];
      }
      while ( v5 );
      v4 = *((_DWORD *)SpinLock + 29);
    }
    v7 = v4 | 0x100;
    *((_DWORD *)SpinLock + 29) = v7;
    v8 = v7;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v8 = v7;
      if ( (byte_1C0207DE2 & 0x10) != 0 )
      {
        v10 = *((_DWORD *)SpinLock + 102);
        *(_QWORD *)v11.Data4 = 0LL;
        *(_QWORD *)&v11.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          &v11,
          SpinLock,
          SpinLock + 55,
          0LL,
          0LL,
          0,
          0LL,
          0,
          0,
          0,
          v10);
        v8 = *((_DWORD *)SpinLock + 29);
      }
    }
    *((_DWORD *)SpinLock + 29) = v8 | 0x200000;
    SpinLock[55] = (KSPIN_LOCK)&v12;
    TcpNotifyDisconnectDelivery(SpinLock);
    TcpLeaveTcbLoopbackDelivery(SpinLock);
    v2 = *((_DWORD *)SpinLock + 29);
    if ( (v2 & 4) == 0 && (SpinLock[15] & 2) == 0 )
      LOBYTE(v2) = TcpShutdownLoopbackTcb((unsigned int *)SpinLock, 0, 0, 0);
  }
  return v2;
}
