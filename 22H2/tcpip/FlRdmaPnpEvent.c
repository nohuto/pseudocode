/*
 * XREFs of FlRdmaPnpEvent @ 0x1C01A84B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpReinitializePacketProviderInterface @ 0x1C019FEE0 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01A1468 (FlpUninitializePacketProviderInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01A8A48 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01A8CCC (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaPnpEvent(__int64 Context, __int64 a2)
{
  int v4; // ecx
  int v5; // edx
  bool v6; // bp
  int v7; // edx
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // r8
  char inited; // bl
  __int64 v15; // r8
  char v16; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
      byte_1C01FF198 = 1;
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 40), &LockHandle);
  while ( *(_DWORD *)(Context + 48) )
    ;
  v4 = *(_DWORD *)(Context + 148);
  v5 = *(_DWORD *)(a2 + 8);
  v6 = (v4 & 0x86) == 0x80;
  if ( v5 )
  {
    v7 = v5 - 9;
    if ( v7 )
    {
      v8 = v7 - 4;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 0LL;
        }
        v9 = 7;
        v10 = v4 & 0xFFFFFF7F;
        goto LABEL_16;
      }
      v11 = 6LL;
      v12 = v4 | 0x80;
    }
    else
    {
      v11 = 3LL;
      v12 = v4 & 0xFFFFFFFD;
    }
  }
  else
  {
    if ( **(_DWORD **)(a2 + 16) != 1 )
    {
      v9 = 4;
      v10 = v4 | 4;
LABEL_16:
      *(_DWORD *)(Context + 148) = v10;
      FlRdmapLogInterfaceEvent(Context, v9, 0LL);
      LOBYTE(v13) = v6;
      inited = FlRdmapNsiInitNotification(Context, 0LL, v13);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( inited )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(Context + 96),
          FlRdmapNSINotificationWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)Context);
      FlpUninitializePacketProviderInterface(Context);
      FlRdmapLogInterfaceEvent(Context, 8LL, 0LL);
      return 0LL;
    }
    v11 = 5LL;
    v12 = v4 & 0xFFFFFFFB;
  }
  *(_DWORD *)(Context + 148) = v12;
  FlRdmapLogInterfaceEvent(Context, v11, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpReinitializePacketProviderInterface(Context);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 40), &LockHandle);
  while ( *(_DWORD *)(Context + 48) )
    ;
  LOBYTE(v15) = v6;
  v16 = FlRdmapNsiInitNotification(Context, 0LL, v15);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v16 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(Context + 96),
      FlRdmapNSINotificationWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)Context);
  return 0LL;
}
