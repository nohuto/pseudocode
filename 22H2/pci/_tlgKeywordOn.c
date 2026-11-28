/*
 * XREFs of _tlgKeywordOn @ 0x1C0017B30
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0003BB0 (PciUpdateSaveRestoreData.c)
 *     PciGetHPXParameters @ 0x1C0005450 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C0006F40 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0018CF8 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001DD50 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001E118 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C0021564 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0025E40 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C00419F0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x1C0053F50 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C00552D0 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0067CC0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C00692B4 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C0033298 & 0x400000000000LL) != 0 && (qword_1C00332A0 & 0x400000000000LL) == qword_1C00332A0;
}
