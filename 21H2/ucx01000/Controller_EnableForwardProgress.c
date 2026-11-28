/*
 * XREFs of Controller_EnableForwardProgress @ 0x1C00191A0
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C0016B20 (UsbDevice_EnableForwardProgress.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EnableForwardProgress(PVOID *StartContext, __int64 a2)
{
  struct _KMUTANT *v2; // r15
  int v5; // ebx
  unsigned __int16 v6; // r9
  __int64 (__fastcall *v7)(PVOID); // rax
  __int64 v8; // rax
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-48h]
  PVOID StartContexta; // [rsp+30h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF

  ThreadHandle = 0LL;
  v2 = (struct _KMUTANT *)(StartContext + 135);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeWaitForSingleObject(StartContext + 135, Executive, 0, 0, 0LL);
  if ( !StartContext[131] )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, Controller_SystemThread, StartContext);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 88;
LABEL_20:
        LODWORD(StartRoutine) = v5;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          v6,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          StartRoutine);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
    v5 = ObReferenceObjectByHandle(ThreadHandle, 0, 0LL, 0, StartContext + 131, 0LL);
    ZwClose(ThreadHandle);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(StartRoutine) = v5;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x59u,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          StartRoutine);
      }
      StartContext[131] = 0LL;
      goto LABEL_21;
    }
  }
  if ( !*((_BYTE *)StartContext + 1136) )
  {
    v7 = (__int64 (__fastcall *)(PVOID))StartContext[12];
    if ( v7 )
    {
      v5 = v7(StartContext[5]);
      if ( v5 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(StartContexta) = v5;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            1u,
            0x5Au,
            (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
            StartContext,
            StartContexta);
        }
        goto LABEL_21;
      }
      *((_BYTE *)StartContext + 1136) = 1;
    }
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 8),
         off_1C00288C0);
  if ( (*(_DWORD *)(v8 + 4) & 2) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = UsbDevice_EnableForwardProgress(v8, a2);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 91;
      goto LABEL_20;
    }
  }
LABEL_21:
  KeReleaseMutex(v2, 0);
  return (unsigned int)v5;
}
