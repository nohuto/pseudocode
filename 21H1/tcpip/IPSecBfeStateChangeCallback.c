/*
 * XREFs of IPSecBfeStateChangeCallback @ 0x1C0186B60
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     IPSecProcessBfeStopNotification @ 0x1C0186C40 (IPSecProcessBfeStopNotification.c)
 */

void __fastcall IPSecBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  HANDLE engineHandle; // [rsp+70h] [rbp+18h] BYREF

  engineHandle = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a2 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      IPSecProcessBfeStopNotification();
      v3 = FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, &engineHandle);
      if ( v3 )
      {
        WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEngineOpen0", v3);
      }
      else
      {
        WfpAcquireSpinLock(&qword_1C020A988, &LockHandle);
        ::engineHandle = engineHandle;
        byte_1C020A991 = 1;
        if ( gWfpPerProContext )
        {
          v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v5 == 4 )
            *v5 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  else
  {
    IPSecProcessBfeStopNotification();
  }
}
