/*
 * XREFs of IPSecServiceWorkItems @ 0x1C024CFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 */

void __fastcall IPSecServiceWorkItems(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edi
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C020A180, &LockHandle);
    if ( (__int64 *)qword_1C020A188 == &qword_1C020A188 )
    {
      dword_1C020A19C = 0;
      v3 = 1;
    }
    else
    {
      v2 = (PVOID)qword_1C020A190;
      if ( *(__int64 **)qword_1C020A190 != &qword_1C020A188
        || (v4 = *(_QWORD **)(qword_1C020A190 + 8), *v4 != qword_1C020A190) )
      {
        __fastfail(3u);
      }
      qword_1C020A190 = *(_QWORD *)(qword_1C020A190 + 8);
      *v4 = &qword_1C020A188;
      --dword_1C020A198;
      v7 = v2;
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_1C020A0C4);
    v2 = v7;
  }
}
