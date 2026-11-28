/*
 * XREFs of FlRdmaBindAdapter @ 0x1C01A9160
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     FlpCreateInterface @ 0x1C019F770 (FlpCreateInterface.c)
 *     FlpInsertInterface @ 0x1C01A07C0 (FlpInsertInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01AA3C8 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01AA64C (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  char *Interface; // rax
  __int64 v8; // rdi
  _DWORD *v9; // r14
  NDIS_STATUS v10; // ebx
  char inited; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  struct _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+48h] [rbp-38h] BYREF

  *((_DWORD *)&OpenParameters.Header + 1) = 0;
  *(&OpenParameters.MediumArraySize + 1) = 0;
  *(&OpenParameters.FrameTypeArraySize + 1) = 0;
  if ( !*(_QWORD *)(a3 + 288) )
    return 65537LL;
  Interface = FlpCreateInterface(a1);
  v8 = (__int64)Interface;
  if ( !Interface )
    return 3221225626LL;
  *((_DWORD *)Interface + 37) |= 0x40u;
  v9 = Interface + 216;
  *((_DWORD *)Interface + 37) = *((_DWORD *)Interface + 37) ^ ((unsigned __int8)*((_DWORD *)Interface + 37) ^ (unsigned __int8)(*(_BYTE *)(a3 + 280) << 7)) & 0x80 | 3;
  *((_QWORD *)Interface + 129) = *(_QWORD *)(a3 + 24);
  *((_QWORD *)Interface + 116) = *(_QWORD *)(a3 + 168);
  *((_DWORD *)Interface + 234) = *(_DWORD *)(a3 + 176);
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 500);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 496);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 524);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 520);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)(Interface + 216);
  v10 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), Interface, &OpenParameters, a2, (PNDIS_HANDLE)Interface + 128);
  if ( v10 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 120), UserRequest, 0, 0, 0LL);
    v10 = *(_DWORD *)(v8 + 144);
  }
  if ( v10 < 0 )
  {
    FlRdmapLogInterfaceEvent(v8, 0LL, (unsigned int)v10);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v8);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 40), &LockHandle);
    while ( *(_DWORD *)(v8 + 48) )
      ;
    *(_DWORD *)(v8 + 148) &= ~1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 64));
    *v9 = *(_DWORD *)(a1 + 4LL * (unsigned int)*v9 + 500);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 456LL, v8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 40), &LockHandle);
    while ( *(_DWORD *)(v8 + 48) )
      ;
    inited = FlRdmapNsiInitNotification(v8, 1LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FlRdmapLogInterfaceEvent(v8, 0LL, 0LL);
    if ( inited )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    return 0;
  }
  return (unsigned int)v10;
}
