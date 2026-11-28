/*
 * XREFs of NtfsRegisterForKSR @ 0x1C0234720
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0153674 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsGetCriticalVolumeDeviceObject @ 0x1C0233D70 (NtfsGetCriticalVolumeDeviceObject.c)
 */

__int64 __fastcall NtfsRegisterForKSR(PDRIVER_OBJECT DriverObject, _QWORD *Context, PVOID *NotificationEntry)
{
  PDEVICE_OBJECT v6; // rsi
  NTSTATUS FirmwareInformation; // ebx
  PDEVICE_OBJECT CriticalVolumeDeviceObject; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  v6 = 0LL;
  FirmwareInformation = KsrGetFirmwareInformation(&v12);
  if ( FirmwareInformation >= 0 )
  {
    if ( !Context )
    {
      CriticalVolumeDeviceObject = NtfsGetCriticalVolumeDeviceObject(DriverObject);
      v6 = CriticalVolumeDeviceObject;
      if ( !CriticalVolumeDeviceObject )
        return 3221225486LL;
      Context = (_QWORD *)((char *)CriticalVolumeDeviceObject + 336);
      if ( CriticalVolumeDeviceObject == (PDEVICE_OBJECT)-336LL )
        goto LABEL_11;
    }
    v10 = Context[31];
    if ( v10
      && (v11 = *(_QWORD *)(v10 + 16)) != 0
      && (*((_DWORD *)Context + 1) & 0x801) == 1
      && (*(_DWORD *)(v11 + 48) & 0x400000) != 0 )
    {
      FirmwareInformation = IoRegisterPlugPlayNotification(
                              (IO_NOTIFICATION_EVENT_CATEGORY)4,
                              0,
                              0LL,
                              DriverObject,
                              (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutineForKSR,
                              Context,
                              NotificationEntry);
    }
    else
    {
LABEL_11:
      FirmwareInformation = -1073741810;
    }
    if ( v6 )
      ObfDereferenceObject(v6);
  }
  return (unsigned int)FirmwareInformation;
}
