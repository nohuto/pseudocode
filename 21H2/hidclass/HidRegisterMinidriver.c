/*
 * XREFs of HidRegisterMinidriver @ 0x1C0036C10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A630 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C000F0CC (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister_EtwRegister @ 0x1C00100D0 (McGenEventRegister_EtwRegister.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0013514 (InitializeTelemetryAssertsKM.c)
 *     memset @ 0x1C00142C0 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0016954 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0016A5C (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C0016BC8 (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0016CC8 (WPP_RECORDER_SF_d.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C00300A8 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     EnqueueDriverExt @ 0x1C0037058 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C00370E4 (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C00372DC (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C00373A8 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C003745C (WppLoadTracingSupport.c)
 *     wil_InitializeFeatureStaging @ 0x1C003B078 (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  int v1; // r8d
  int v2; // r9d
  int v4; // edi
  int v5; // edx
  int v6; // edx
  _UNICODE_STRING *v7; // rsi
  SIZE_T v8; // r14
  wchar_t *PoolWithTag; // rax
  int v10; // edx
  wchar_t *v11; // rdi
  PDRIVER_OBJECT DriverObject; // r14
  _OWORD *v13; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  DriverObjectExtension = 0LL;
  if ( !_InterlockedExchange(&g_WppInitialized, 1) )
  {
    wil_InitializeFeatureStaging();
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(MinidriverRegistration->DriverObject, MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister_EtwRegister();
    TraceLoggingRegister_EtwRegister_EtwSetInformation((ULONGLONG *)&dword_1C0029058);
    InitializeTelemetryAssertsKM((const void **)MinidriverRegistration->RegistryPath);
  }
  if ( MinidriverRegistration->Revision <= 1 )
  {
    if ( _InterlockedExchange(&g_SleepstudyInitialized, 1)
      || (v4 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, MinidriverRegistration->DriverObject), v4 >= 0) )
    {
      v4 = IoAllocateDriverObjectExtension(
             MinidriverRegistration->DriverObject,
             "HIDCLASS",
             0x130u,
             &DriverObjectExtension);
      if ( v4 >= 0 )
      {
        memset(DriverObjectExtension, 0, 0x130uLL);
        *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
        *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
        v7 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
        v8 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
        *((_WORD *)DriverObjectExtension + 5) = v8;
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, (unsigned int)v8);
        v7->Buffer = v11;
        if ( !v11 )
        {
          v4 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(
              WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
              v10,
              1,
              13,
              (__int64)&WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids,
              154);
          }
          goto LABEL_23;
        }
        RtlCopyUnicodeString(v7, MinidriverRegistration->RegistryPath);
        HidpGetFastResumeDisableState(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v13 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v13[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v13[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v13[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v13[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v13[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v13[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v13 += 8;
        *(v13 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v13 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v13[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v13[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v13[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v13[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v13[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
        DriverExtension = DriverObject->DriverExtension;
        *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
        DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[4] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        *((_QWORD *)DriverObjectExtension + 32) = DriverExtension->AddDevice;
        DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))HidpAddDevice;
        *((_QWORD *)DriverObjectExtension + 33) = DriverObject->DriverUnload;
        DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))HidpDriverUnload;
        *((_DWORD *)DriverObjectExtension + 68) = 0;
        v4 = EnqueueDriverExt(DriverObjectExtension);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dqZ(v16, v15, v17, v18);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qd(
            WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
            v6,
            1,
            12,
            (__int64)&WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids,
            (char)MinidriverRegistration->DriverObject,
            v4);
        }
        TraceLoggingIoAllocateDriverObjectExtensionFailed();
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        v5,
        11,
        11,
        (__int64)&WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v4);
    }
    if ( v4 >= 0 )
      return v4;
    goto LABEL_23;
  }
  v4 = -1073741735;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_DDd((_DWORD)MinidriverRegistration, MinidriverRegistration->Revision, v1, v2);
  TraceLoggingRevisionMismatch();
LABEL_23:
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
  {
    SleepstudyHelper_Uninitialize();
    g_SleepstudyLibraryHandle = 0LL;
  }
  return v4;
}
