/*
 * XREFs of TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C004D524 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0106074 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall TcpScheduleNotificationChannelWorkItemTcb(__int64 a1, _OWORD *a2, char a3, __int64 a4, _OWORD *a5)
{
  bool v9; // si
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx
  char v13; // al
  _QWORD v14[8]; // [rsp+20h] [rbp-58h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0;
  if ( a3 )
  {
    v14[0] = *(_QWORD *)(a1 + 32);
    NetioNcmTlObjectRequest(v14, 2LL);
    v11 = (_QWORD *)v14[6];
    v13 = *(_BYTE *)(v14[6] + 32LL);
    if ( (v13 & 1) != 0 )
    {
      if ( !a4 )
        return 0LL;
      v9 = (v13 & 2) == 0;
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x51576354u);
    v11 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225495LL;
    memset(PoolWithTag, 0, 0x70uLL);
    v11[1] = a1;
  }
  v11[5] = a4;
  if ( a3 )
  {
    *((_BYTE *)v11 + 32) |= 1u;
  }
  else
  {
    *((_OWORD *)v11 + 1) = *a2;
    if ( a5 )
    {
      *((_BYTE *)v11 + 32) |= 4u;
      *((_OWORD *)v11 + 3) = *a5;
      *((_OWORD *)v11 + 4) = a5[1];
      *((_OWORD *)v11 + 5) = a5[2];
      *((_OWORD *)v11 + 6) = a5[3];
    }
  }
  if ( !v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    NetioInsertWorkQueue(&TcpNotificationChannelTcbWorkQueue, v11);
  }
  return 259LL;
}
