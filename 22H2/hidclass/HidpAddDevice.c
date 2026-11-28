/*
 * XREFs of HidpAddDevice @ 0x1C0034A40
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003830 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     EnqueueFdoExt @ 0x1C000D558 (EnqueueFdoExt.c)
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C0017068 (WPP_RECORDER_SF_d.c)
 *     HidpSetRegistryValue @ 0x1C0017354 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019534 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0019B6C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C0019BE0 (DequeueFdoExt.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001B8F4 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001DAB8 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001DB78 (TraceLoggingCreateFdoFailed.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C00314E4 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpDfxOptOut @ 0x1C0031CC8 (HidpDfxOptOut.c)
 *     DerefDriverExt @ 0x1C003491C (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C00349B0 (RefDriverExt.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00352D0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0035640 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C00357B0 (AllocateDeviceRecorderLog.c)
 */

__int64 __fastcall HidpAddDevice(_VPB *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  _VPB **v4; // rbp
  int v5; // edi
  _OWORD *PoolWithTag; // rsi
  unsigned __int32 v7; // r14d
  NTSTATUS v8; // eax
  ULONG v9; // r12d
  NTSTATUS v10; // eax
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v12; // xmm0
  _QWORD *v13; // r12
  PIRP Irp; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // r8
  _IRP *v17; // rcx
  struct _IO_WORKITEM *v18; // rcx
  _DEVICE_OBJECT *v19; // rcx
  __int64 result; // rax
  __int64 v21; // rdx
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF
  char v24; // [rsp+B0h] [rbp+18h]
  int v25; // [rsp+B8h] [rbp+20h] BYREF

  v24 = 0;
  DestinationString = 0LL;
  SourceDevice = 0LL;
  v4 = RefDriverExt(DriverObject);
  if ( !v4 )
  {
    v5 = -1073741438;
LABEL_50:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink,
        2,
        2,
        26,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        v5);
    return (unsigned int)v5;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x2CuLL, 0x43646948u);
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink,
        2,
        2,
        18,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        (char)DriverObject,
        154);
LABEL_47:
    DerefDriverExt((_LIST_ENTRY *)DriverObject);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    goto LABEL_50;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_DWORD *)PoolWithTag + 10) = 0;
  v7 = _InterlockedExchangeAdd(&g_HidId, 1u);
  v8 = RtlStringCbPrintfW((NTSTRSAFE_PWSTR)PoolWithTag, 0x2AuLL, L"\\Device\\_HID%08x", v7);
  v5 = v8;
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink,
        2,
        2,
        19,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        (char)DriverObject,
        v8);
    TraceLoggingStrSafeOverflow();
    goto LABEL_47;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)PoolWithTag);
  v9 = *((_DWORD *)v4 + 6) + 2160;
  v10 = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v9, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v5 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink,
        2,
        2,
        20,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        (char)DriverObject,
        v10);
    TraceLoggingCreateFdoFailed();
    goto LABEL_47;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v9);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v12 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 270;
  *((_UNICODE_STRING *)DeviceExtension + 18) = v12;
  DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  v13 = DeviceExtension + 4;
  ++SourceDevice->StackSize;
  *DeviceExtension = TargetDevice;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  DeviceExtension[4] = SourceDevice;
  DeviceExtension[5] = v4;
  *((_DWORD *)DeviceExtension + 70) = 1;
  *((_DWORD *)DeviceExtension + 154) = 1;
  *((_BYTE *)DeviceExtension + 620) = 1;
  *((_DWORD *)DeviceExtension + 78) = 0;
  AllocateDeviceRecorderLog(DeviceExtension);
  HidpGetRetainWWIrpEnabledFromRegistry(DeviceExtension, TargetDevice);
  HidpGetIoctlSupportabilities(DeviceExtension + 4, TargetDevice);
  HidpGetComboHardwareIdV2Enabled((__int64)(DeviceExtension + 4), TargetDevice);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 59), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[58] = Irp;
  if ( !Irp )
  {
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 21, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, 154);
    TraceLoggingIoAllocateIrpFailed();
LABEL_31:
    if ( v24 )
      DequeueFdoExt((__int64)(DeviceExtension + 4));
    v17 = (_IRP *)DeviceExtension[58];
    if ( v17 )
    {
      IoFreeIrp(v17);
      DeviceExtension[58] = MmBadPointer;
    }
    v18 = (struct _IO_WORKITEM *)DeviceExtension[215];
    if ( v18 )
      IoFreeWorkItem(v18);
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink != (_LIST_ENTRY *)DeviceExtension[88] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[88] = 0LL;
    }
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink != (_LIST_ENTRY *)DeviceExtension[89] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[89] = 0LL;
    }
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink != (_LIST_ENTRY *)DeviceExtension[90] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[90] = 0LL;
    }
    v19 = (_DEVICE_OBJECT *)DeviceExtension[1];
    if ( v19 )
      IoDetachDevice(v19);
    if ( SourceDevice )
    {
      ObfDereferenceObject(SourceDevice);
      IoDeleteDevice(SourceDevice);
    }
    goto LABEL_47;
  }
  DeviceExtension[56] = HidpIdleNotificationCallback;
  DeviceExtension[57] = DeviceExtension;
  *((_DWORD *)DeviceExtension + 98) = 1;
  *((_DWORD *)DeviceExtension + 99) = 1;
  DeviceExtension[50] = MmBadPointer;
  *((_DWORD *)DeviceExtension + 102) = 1;
  DeviceExtension[67] = MmBadPointer;
  DeviceExtension[64] = DeviceExtension + 63;
  DeviceExtension[63] = DeviceExtension + 63;
  KeInitializeSpinLock(DeviceExtension + 65);
  DeviceExtension[54] = DeviceExtension + 53;
  DeviceExtension[53] = DeviceExtension + 53;
  KeInitializeSpinLock(DeviceExtension + 52);
  *((_DWORD *)DeviceExtension + 110) = 0;
  *((_DWORD *)DeviceExtension + 136) = v7;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 21, 0x43646948u, 0, 0, 0x20u);
  *((_DWORD *)DeviceExtension + 164) = 2;
  DeviceExtension[81] = 0LL;
  DeviceExtension[236] = 0LL;
  *((_DWORD *)DeviceExtension + 471) = 0;
  KeInitializeSpinLock(DeviceExtension + 239);
  *((_BYTE *)DeviceExtension + 1920) = 0;
  DeviceExtension[242] = DeviceExtension + 241;
  DeviceExtension[241] = DeviceExtension + 241;
  DeviceExtension[243] = 0LL;
  KeInitializeSpinLock(DeviceExtension + 244);
  *((_BYTE *)DeviceExtension + 1960) = 0;
  DeviceExtension[247] = DeviceExtension + 246;
  DeviceExtension[246] = DeviceExtension + 246;
  EnqueueFdoExt((__int64)(DeviceExtension + 4));
  v24 = 1;
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[215] = WorkItem;
  if ( !WorkItem )
  {
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 22, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, 154);
    TraceLoggingIoAllocateWorkItemFailed();
    goto LABEL_31;
  }
  KeInitializeSpinLock(DeviceExtension + 197);
  *((_DWORD *)DeviceExtension + 397) = 2000;
  DeviceExtension[213] = &HIDSMStateTable;
  *((_DWORD *)DeviceExtension + 404) = 0;
  *((_DWORD *)DeviceExtension + 428) = 2000;
  DeviceExtension[212] = v13;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 77, NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 468) = 0;
  DeviceExtension[256] = 864000000000LL;
  DeviceExtension[258] = 864000000000LL;
  *((_DWORD *)DeviceExtension + 438) = 0;
  *((_BYTE *)DeviceExtension + 1756) = 0;
  v25 = 1;
  if ( *((_BYTE *)v4 + 297) )
    v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v13 + 64LL), L"FastResumeDisable", v16, &v25);
  if ( *((_BYTE *)v4 + 296) )
    v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v13 + 64LL), (const WCHAR *)L"PolledDevice", v16, &v25);
  if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 23, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, v5);
  v5 = ((__int64 (__fastcall *)(_VPB *, PDEVICE_OBJECT))v4[32])(DriverObject, SourceDevice);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 24, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, v5);
    TraceLoggingAddDeviceFailed();
    goto LABEL_31;
  }
  result = HidpDfxOptOut((__int64)TargetDevice);
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = *v13;
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_qd(
        DeviceExtension[88],
        v21,
        9,
        25,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *v13,
        result);
    }
    return 0LL;
  }
  return result;
}
