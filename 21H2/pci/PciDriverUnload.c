/*
 * XREFs of PciDriverUnload @ 0x1C0067A90
 * Callers:
 *     <none>
 * Callees:
 *     PciUninitializeFeatureStaging @ 0x1C0012D1C (PciUninitializeFeatureStaging.c)
 *     PciCleanupCfgAccessLogList @ 0x1C001B5B8 (PciCleanupCfgAccessLogList.c)
 *     PciDeinitConsoleLock @ 0x1C001BC08 (PciDeinitConsoleLock.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001D270 (PciUnregisterBugcheckCallback.c)
 *     PciWheaUninit @ 0x1C0028448 (PciWheaUninit.c)
 *     ArbLibraryDeinitialize @ 0x1C00284B8 (ArbLibraryDeinitialize.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C0061AF4 (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDiagUninitialize @ 0x1C0062A68 (PciDiagUninitialize.c)
 *     PciFreeNumaInformation @ 0x1C0067C64 (PciFreeNumaInformation.c)
 *     WppCleanupKm @ 0x1C0067CD4 (WppCleanupKm.c)
 *     PciTraceLogUninitialize @ 0x1C006B4A4 (PciTraceLogUninitialize.c)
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
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    ExUnregisterCallback(WPP_MAIN_CB.Queue.ListEntry.Blink);
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ObfDereferenceObject(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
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
  if ( PciDebugPorts )
    ExFreePoolWithTag(PciDebugPorts, 0x42696350u);
  if ( *(_QWORD *)&WPP_MAIN_CB.AlignmentRequirement )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.AlignmentRequirement, 0x42696350u);
  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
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
