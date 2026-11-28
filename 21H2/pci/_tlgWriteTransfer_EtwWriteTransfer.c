/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0018A24
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0003BB0 (PciUpdateSaveRestoreData.c)
 *     PciGetHPXParameters @ 0x1C0005450 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C0006F40 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0019BD8 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001EC30 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001EFF8 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C0022444 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0026E84 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C00430B0 (PciDeviceStartWorker.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043C80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x1C0056420 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C00577A0 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0069EB0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C006B4A4 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData->Ptr = (unsigned __int64)EventInformation;
  UserData->Size = *(unsigned __int16 *)EventInformation;
  UserData[1].Ptr = (unsigned __int64)(a2 + 11);
  UserData->Reserved = 2;
  UserData[1].Size = *(unsigned __int16 *)(a2 + 11);
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}
