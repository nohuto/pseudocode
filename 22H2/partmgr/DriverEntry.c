/*
 * XREFs of DriverEntry @ 0x1C00291EC
 * Callers:
 *     GsDriverEntry @ 0x1C0029010 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x1C000B37C (McGenEventRegister_EtwRegister.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0023D58 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x1C00270C0 (-PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z.c)
 *     wil_InitializeFeatureStaging @ 0x1C0029078 (wil_InitializeFeatureStaging.c)
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x1C002957C (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int GlobalSettings; // ebx
  __int64 v5; // rdi
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-28h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp+8h] BYREF

  DeviceObject = 0LL;
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  McGenEventRegister_EtwRegister();
  wil_InitializeFeatureStaging();
  memset64(DriverObject->MajorFunction, (unsigned __int64)PmGlobalDispatch, 0x1CuLL);
  DriverObject->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)PmAddDevice;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)PmUnload;
  memset64(&PmControlDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PmControlDispatch = (__int64)PmCreate;
  qword_1C0017280 = (__int64)PmControlDeviceControl;
  qword_1C0017220 = (__int64)PmCleanup;
  qword_1C00172A0 = (__int64)PmCleanup;
  memset64(&PmFilterDispatch, (unsigned __int64)PmPassThrough, 0x1CuLL);
  qword_1C0017310 = (__int64)PmWrite;
  qword_1C0017308 = (__int64)PmIo;
  qword_1C0017360 = (__int64)PmFilterDeviceControl;
  qword_1C0017338 = (__int64)PmIo;
  qword_1C0017368 = (__int64)PmFilterInternalDeviceControl;
  memset64(&PartitionDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  qword_1C00173A0 = (__int64)PmPower;
  qword_1C0017148 = (__int64)PartitionIo;
  qword_1C00173A8 = (__int64)PmSystemControl;
  qword_1C0017150 = (__int64)PartitionWrite;
  qword_1C00173C8 = (__int64)PmPnp;
  PartitionDispatch = (__int64)PmCreate;
  qword_1C0017140 = (__int64)PmCleanup;
  qword_1C00171A0 = (__int64)PartitionDeviceControl;
  qword_1C00171C0 = (__int64)PmCleanup;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PartmgrControl");
  GlobalSettings = IoCreateDevice(DriverObject, 0x1B0u, &DestinationString, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( GlobalSettings < 0 )
    goto LABEL_7;
  PmControlObject = DeviceObject;
  v5 = *((_QWORD *)DeviceObject + 8);
  memset((void *)(v5 + 16), 0, 0x1A0uLL);
  *(_QWORD *)v5 = &PmControlDispatch;
  *(_QWORD *)(v5 + 8) = DriverObject;
  KeInitializeMutex((PRKMUTEX)(v5 + 16), 0);
  *(_QWORD *)(v5 + 80) = v5 + 72;
  *(_QWORD *)(v5 + 72) = v5 + 72;
  *(_QWORD *)(v5 + 96) = v5 + 88;
  *(_QWORD *)(v5 + 88) = v5 + 88;
  KeInitializeMutex((PRKMUTEX)(v5 + 104), 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v5 + 192),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableSignatureCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v5);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v5 + 296),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableGuidCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v5);
  GlobalSettings = RtlDuplicateUnicodeString(1u, RegistryPath, (PUNICODE_STRING)(v5 + 408));
  if ( GlobalSettings < 0
    || (GlobalSettings = PmQueryGlobalSettings((struct _CONTROL_EXTENSION *)v5), GlobalSettings < 0)
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PartmgrControl"),
        GlobalSettings = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        GlobalSettings < 0)
    || (GlobalSettings = IoRegisterPlugPlayNotification(
                           EventCategoryDeviceInterfaceChange,
                           1u,
                           &VOLMGR_VOLUME_MANAGER_GUID,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PmVolumeManagerNotification,
                           (PVOID)v5,
                           (PVOID *)(v5 + 400)),
        GlobalSettings < 0) )
  {
LABEL_7:
    PmUnload(DriverObject);
  }
  else
  {
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)PmDriverReinitialization, 0LL);
  }
  return GlobalSettings;
}
