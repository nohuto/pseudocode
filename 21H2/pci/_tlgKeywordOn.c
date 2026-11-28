/*
 * XREFs of _tlgKeywordOn @ 0x1C00189F0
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

bool tlgKeywordOn()
{
  return (qword_1C0035298 & 0x400000000000LL) != 0 && (qword_1C00352A0 & 0x400000000000LL) == qword_1C00352A0;
}
