/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C011CF70
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0063914 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x1C0100C9C (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100D3C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqbr1qh_EtwWriteTransfer @ 0x1C011BC58 (McTemplateK0pqqbr1qh_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        struct _KLOCK_QUEUE_HANDLE *a3)
{
  KSPIN_LOCK v6; // rax
  int v7; // ecx
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  unsigned int v10; // edi
  __int16 v11; // cx
  KSPIN_LOCK v12; // rax
  __int64 v13; // r8
  KSPIN_LOCK v14; // rax
  __int64 v15; // rdx
  PKSPIN_LOCK v16; // rdx
  unsigned int v17; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  __int64 v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+30h] [rbp-39h]
  char ProcessId; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int128 v24; // [rsp+68h] [rbp-1h] BYREF
  GUID v25; // [rsp+78h] [rbp+Fh] BYREF
  GUID v26; // [rsp+88h] [rbp+1Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( dword_1C01FECA4 == 1 )
  {
    v24 = 0LL;
    if ( (byte_1C0206C43 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
      v6 = SpinLock[22];
      v7 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
      v24 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (const GUID *)&v24,
        (__int64)SpinLock,
        v6,
        v7,
        ProcessId,
        0,
        0,
        0,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
  }
  if ( SpinLock[22] || (*((_DWORD *)SpinLock + 5) & 4) == 0 )
  {
    v10 = -1073741637;
  }
  else
  {
    v8 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v9[1] = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      v9[5] = &Event;
      *((_OWORD *)v9 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_1C01FECA4 == 1 )
      {
        *(_QWORD *)v25.Data4 = 0LL;
        if ( (byte_1C0206C43 & 1) != 0 )
        {
          v11 = *(_WORD *)(SpinLock[4] + 24);
          if ( v11 == 2 || (v12 = SpinLock[12]) == 0 )
            HIDWORD(v13) = 0;
          else
            v13 = **(_QWORD **)(v12 + 16);
          if ( v11 == 2 && (v14 = SpinLock[12]) != 0 )
            v15 = ***(unsigned int ***)(v14 + 16);
          else
            v15 = 0LL;
          *(_QWORD *)v25.Data4 = 0LL;
          *(_QWORD *)&v25.Data1 = SpinLock;
          HIDWORD(v21) = HIDWORD(v13);
          McTemplateK0pqqbr1qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, &v25, SpinLock);
        }
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v9);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock(SpinLock, a3);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v10 = SpinLock[22] == 0 ? 0xC00000BB : 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        v16 = SpinLock + 25;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v16);
        }
        else
        {
          *v16 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 25);
        }
      }
    }
    else
    {
      v10 = -1073741801;
    }
  }
  if ( dword_1C01FECA4 == 1 )
  {
    *(_QWORD *)v26.Data4 = 0LL;
    if ( (byte_1C0206C43 & 1) != 0 )
    {
      v17 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
      *(_QWORD *)v26.Data4 = 0LL;
      LODWORD(v21) = v10;
      LODWORD(v20) = v17;
      Timeout = (PLARGE_INTEGER)SpinLock[22];
      *(_QWORD *)&v26.Data1 = SpinLock;
      McTemplateK0ppqqj_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        &v26,
        SpinLock,
        Timeout,
        v20,
        v21,
        a2 + 16);
    }
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v10;
}
