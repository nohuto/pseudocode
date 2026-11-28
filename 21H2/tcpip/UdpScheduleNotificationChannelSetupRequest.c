/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C011CC00
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0028284 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_822760760__private_IsEnabledDeviceUsage @ 0x1C00A808C (Feature_822760760__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x1C0100C8C (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100D2C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqbr1qh_EtwWriteTransfer @ 0x1C011B8C8 (McTemplateK0pqqbr1qh_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        struct _KLOCK_QUEUE_HANDLE *a3)
{
  KSPIN_LOCK v6; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  unsigned int v9; // edi
  __int16 v10; // cx
  KSPIN_LOCK v11; // rax
  __int64 v12; // r8
  KSPIN_LOCK v13; // rax
  __int64 v14; // rdx
  PKSPIN_LOCK v15; // rdx
  unsigned int v16; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  __int64 v19; // [rsp+28h] [rbp-41h]
  int v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+30h] [rbp-39h]
  char ProcessId; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v24; // [rsp+68h] [rbp-1h] BYREF
  GUID v25; // [rsp+78h] [rbp+Fh] BYREF
  GUID v26; // [rsp+88h] [rbp+1Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( dword_1C01FFDA4 == 1 )
  {
    *(_QWORD *)v24.Data4 = 0LL;
    if ( (byte_1C0207DE3 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
      v6 = SpinLock[22];
      v20 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
      *(_QWORD *)v24.Data4 = 0LL;
      *(_QWORD *)&v24.Data1 = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        &v24,
        (__int64)SpinLock,
        v6,
        v20,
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
    v9 = -1073741637;
  }
  else
  {
    if ( (unsigned int)Feature_822760760__private_IsEnabledDeviceUsage() )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x57456455u);
    else
      PoolWithTag = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v8[1] = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      v8[5] = &Event;
      *((_OWORD *)v8 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_1C01FFDA4 == 1 )
      {
        *(_QWORD *)v25.Data4 = 0LL;
        if ( (byte_1C0207DE3 & 1) != 0 )
        {
          v10 = *(_WORD *)(SpinLock[4] + 24);
          if ( v10 == 2 || (v11 = SpinLock[12]) == 0 )
            HIDWORD(v12) = 0;
          else
            v12 = **(_QWORD **)(v11 + 16);
          if ( v10 == 2 && (v13 = SpinLock[12]) != 0 )
            v14 = ***(unsigned int ***)(v13 + 16);
          else
            v14 = 0LL;
          *(_QWORD *)v25.Data4 = 0LL;
          *(_QWORD *)&v25.Data1 = SpinLock;
          HIDWORD(v21) = HIDWORD(v12);
          McTemplateK0pqqbr1qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v14, &v25, SpinLock);
        }
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v8);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock(SpinLock, a3);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v9 = SpinLock[22] == 0 ? 0xC00000BB : 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        v15 = SpinLock + 25;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v15);
        }
        else
        {
          *v15 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 25);
        }
      }
    }
    else
    {
      v9 = -1073741801;
    }
  }
  if ( dword_1C01FFDA4 == 1 )
  {
    *(_QWORD *)v26.Data4 = 0LL;
    if ( (byte_1C0207DE3 & 1) != 0 )
    {
      v16 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
      *(_QWORD *)v26.Data4 = 0LL;
      LODWORD(v21) = v9;
      LODWORD(v19) = v16;
      Timeout = (PLARGE_INTEGER)SpinLock[22];
      *(_QWORD *)&v26.Data1 = SpinLock;
      McTemplateK0ppqqj_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        &v26,
        SpinLock,
        Timeout,
        v19,
        v21,
        a2 + 16);
    }
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v9;
}
