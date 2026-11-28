/*
 * XREFs of TcpIoControlListener @ 0x1C0109964
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C010ABD0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     InetSetSockAddr @ 0x1C0049ADC (InetSetSockAddr.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpQuerySecurityListener @ 0x1C0109C6C (TcpQuerySecurityListener.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010A840 (TcpUnbindListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r8
  char v8; // r10
  __int16 v9; // r11
  __int64 v10; // rax
  int Value; // eax
  const IN_ADDR *v12; // r9
  __int64 v13; // rax
  _QWORD *v14; // rax
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 12:
      v14 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
      if ( v14 )
      {
        v14[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v14[2] = *(_QWORD *)a2;
        v14[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpUnbindListenerWorkQueue, v14);
        }
        else
        {
          *v14 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v14);
        }
        return 259;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    case 16:
      v5 = 0;
      NewIrql = 0;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
      if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
      {
        if ( *(_QWORD *)(a2 + 56) >= (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL)) )
        {
          v10 = *(_QWORD *)(a1 + 96);
          if ( v10 )
          {
            v13 = *(_QWORD *)(v10 + 16);
            v12 = *(const IN_ADDR **)v13;
            Value = *(_DWORD *)(v13 + 8);
          }
          else
          {
            Value = scopeid_unspecified.Value;
            v12 = (const IN_ADDR *)&in6addr_any;
            if ( v9 != 23 )
              v12 = &in4addr_any;
          }
          InetSetSockAddr(v9, (v8 & 8) != 0, *(_QWORD *)(a2 + 48), v12, Value, *(_WORD *)(a1 + 114));
          *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL));
        }
        else
        {
          v5 = -1073741789;
        }
      }
      else
      {
        v5 = -1073741255;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      KeLowerIrql(NewIrql);
      break;
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v6 = *(_QWORD *)(a2 + 48);
        v7 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener(a1, *(_QWORD *)a2, v7, v6);
      }
      else
      {
        return (unsigned int)-1073741306;
      }
    default:
      return (unsigned int)-1073741637;
  }
  return v5;
}
