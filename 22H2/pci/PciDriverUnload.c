/*
 * XREFs of PciDriverUnload @ 0x1C00658A0
 * Callers:
 *     <none>
 * Callees:
 *     PciUninitializeFeatureStaging @ 0x1C0011E68 (PciUninitializeFeatureStaging.c)
 *     PciCleanupCfgAccessLogList @ 0x1C001A6D8 (PciCleanupCfgAccessLogList.c)
 *     PciDeinitConsoleLock @ 0x1C001AD28 (PciDeinitConsoleLock.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001C390 (PciUnregisterBugcheckCallback.c)
 *     PciWheaUninit @ 0x1C0027408 (PciWheaUninit.c)
 *     ArbLibraryDeinitialize @ 0x1C0027478 (ArbLibraryDeinitialize.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C005F834 (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDiagUninitialize @ 0x1C0060878 (PciDiagUninitialize.c)
 *     PciFreeNumaInformation @ 0x1C0065A74 (PciFreeNumaInformation.c)
 *     WppCleanupKm @ 0x1C0065AE4 (WppCleanupKm.c)
 *     PciTraceLogUninitialize @ 0x1C00692B4 (PciTraceLogUninitialize.c)
 */

NTSTATUS __fastcall PciDriverUnload(__int64 a1)
{
  void **v2; // rax
  void *v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD); // rax
  void (__fastcall *v5)(__int64, _QWORD); // rax

  if ( PciKsrCallbackObject )
  {
    IoUnregisterPlugPlayNotificationEx(PciKsrCallbackObject);
    PciKsrCallbackObject = 0LL;
  }
  PciDeinitConsoleLock();
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ExUnregisterCallback(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    ObfDereferenceObject(WPP_MAIN_CB.Queue.ListEntry.Blink);
  if ( PciVerifierRegistered )
  {
    IoUnregisterPlugPlayNotification(PciVerifierNotificationHandle);
    PciVerifierRegistered = 0;
  }
  v2 = (void **)PciSegmentList;
  if ( PciSegmentList )
  {
    do
    {
      v3 = *v2;
      ExFreePoolWithTag(v2, 0x42696350u);
      PciSegmentList = v3;
      v2 = (void **)v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, 0x42696350u);
  if ( WPP_MAIN_CB.DeviceQueue.1 )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.32, 0x42696350u);
  if ( *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.ActiveThreadCount, 0x42696350u);
  if ( WPP_MAIN_CB.SecurityDescriptor )
    EmProviderDeregister();
  PciFreeNumaInformation();
  v4 = (void (__fastcall *)(__int64, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[8] = v4;
  v5 = (void (__fastcall *)(__int64, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[7] = v5;
  ArbLibraryDeinitialize();
  PciDiagUninitialize();
  PciTraceLogUninitialize();
  PciWheaUninit();
  PciCfgDestroyDeviceConfigSpaceCaptureOverride();
  PciUnregisterBugcheckCallback();
  PciCleanupCfgAccessLogList();
  WppCleanupKm(a1);
  return PciUninitializeFeatureStaging();
}
