/*
 * XREFs of memset @ 0x1C0012340
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalReadDeviceConfig @ 0x1C00016C0 (PciExternalReadDeviceConfig.c)
 *     PciReadDeviceConfigEx @ 0x1C00018A0 (PciReadDeviceConfigEx.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001B20 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciGetHPXParameters @ 0x1C0005450 (PciGetHPXParameters.c)
 *     PciType1_GetRequirements @ 0x1C00056E0 (PciType1_GetRequirements.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0006520 (PciFindOrCreateCfgAccessLog.c)
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciType0_GetRequirements @ 0x1C000AE70 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C000B1E4 (PciProbeDeviceConfig.c)
 *     PciType1_GetResources @ 0x1C000B910 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x1C000BBC0 (PciType0_GetResources.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C270 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciType0_SetResources @ 0x1C000CF20 (PciType0_SetResources.c)
 *     RtlStringCchPrintfExW @ 0x1C000E7F0 (RtlStringCchPrintfExW.c)
 *     PciProcessInterruptMessageData @ 0x1C000F2A0 (PciProcessInterruptMessageData.c)
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 *     PciType1_SetResources @ 0x1C0010300 (PciType1_SetResources.c)
 *     PciGetRequirementsForVfs @ 0x1C0011070 (PciGetRequirementsForVfs.c)
 *     memcpy_s @ 0x1C00117A0 (memcpy_s.c)
 *     PciEarlyRestoreBus @ 0x1C0016EEC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017100 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00172D0 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017530 (PciEarlyRestoreSkipAllowed.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x1C001A5D8 (PciCfgCaptureConfigSpaceForRecord.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C001DEF0 (ExpressRootPortReadConfigSpace.c)
 *     PciCreateHotPlugAction @ 0x1C001F9D8 (PciCreateHotPlugAction.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0021798 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C00217C4 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x1C0021884 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0021B40 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C0022728 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C00227D4 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023140 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00236E8 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0023A40 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0023D70 (ExpressRootPortInitWheaErrorPacket.c)
 *     PciKsrGetCachedData @ 0x1C00243E0 (PciKsrGetCachedData.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C0025A78 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciType2_GetRequirements @ 0x1C0026040 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C00262E0 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1C0026570 (PciType2_SetResources.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C0026AC0 (PciUnconfigureTraditionalMemoryWindows.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0026EF8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciWheaCreateErrorRecord @ 0x1C0027180 (PciWheaCreateErrorRecord.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003D700 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C003E620 (PciProcessNewBridgedBus.c)
 *     PciQueryBridgeInterface @ 0x1C003F024 (PciQueryBridgeInterface.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003F230 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciAddDevice @ 0x1C003F5C0 (PciAddDevice.c)
 *     PciProcessStartResources @ 0x1C0040760 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C0040A48 (PciProcessInterruptDescriptor.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciEvaluateDsdForProperty @ 0x1C0041F84 (PciEvaluateDsdForProperty.c)
 *     PciScanBusCompletion @ 0x1C0042E20 (PciScanBusCompletion.c)
 *     PciBuildCurrentResourceList @ 0x1C0043110 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0043E10 (PciScanBus.c)
 *     ArbBootAllocation @ 0x1C0045140 (ArbBootAllocation.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C00463B0 (PciProcessInitialConfig.c)
 *     ArbInitializeOrderingList @ 0x1C0047E48 (ArbInitializeOrderingList.c)
 *     PciBuildRequirementsList @ 0x1C00483A0 (PciBuildRequirementsList.c)
 *     PciGetMessageRangeElements @ 0x1C0049294 (PciGetMessageRangeElements.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C00499E0 (PciUpdateSavedDeviceConfiguration.c)
 *     PciBridgeInterface_Constructor @ 0x1C004A5A0 (PciBridgeInterface_Constructor.c)
 *     PciGetMessageDevicePolicy @ 0x1C004AD70 (PciGetMessageDevicePolicy.c)
 *     PciInitializeBusNumberArbiter @ 0x1C004B1E4 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C004B2F8 (PciInitializeIoArbiter.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C004B490 (PciDevice_DeviceUsageNotification.c)
 *     PciInitializeMemoryArbiter @ 0x1C004B648 (PciInitializeMemoryArbiter.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004CBA8 (PciPreScanAllocateBridgeRaw.c)
 *     PciInitializeResourceHint @ 0x1C004CE7C (PciInitializeResourceHint.c)
 *     PciBridgeStart @ 0x1C004CF5C (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C004D02C (PciBridgeProcessStartResources.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C004D410 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C004E1B4 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciGetNumaInformation @ 0x1C004EBCC (PciGetNumaInformation.c)
 *     PciCfgInitializeRecordContext @ 0x1C004EEE4 (PciCfgInitializeRecordContext.c)
 *     ArbTestAllocation @ 0x1C0050C60 (ArbTestAllocation.c)
 *     ExpressProcessNewPort @ 0x1C005213C (ExpressProcessNewPort.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0052430 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0053080 (PciIommuBusInterface_Constructor.c)
 *     PciCfgInitializeRecord @ 0x1C0053240 (PciCfgInitializeRecord.c)
 *     PciProcessNewRootBus @ 0x1C00552D0 (PciProcessNewRootBus.c)
 *     PciQueryRootBusInterface @ 0x1C0055664 (PciQueryRootBusInterface.c)
 *     PciGetSegmentForRootBus @ 0x1C00564B4 (PciGetSegmentForRootBus.c)
 *     PciQuerySupportedResetTypes @ 0x1C00565E8 (PciQuerySupportedResetTypes.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C005683C (PciPreScanBuildPostVgaDeviceId.c)
 *     SleepstudyHelperInitializeOnce @ 0x1C0056A30 (SleepstudyHelperInitializeOnce.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C005C850 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C005CE80 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C005E040 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C005E7B8 (PciBridgeGetRequirementsForDevice.c)
 *     PciSlotPresentInParentMethod @ 0x1C005FEC4 (PciSlotPresentInParentMethod.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0061668 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C0062314 (PciFpbArbMempFixResourceRequirement.c)
 *     PciFpbFdoInitializeNode @ 0x1C0062CAC (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C00632F4 (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C0063748 (PciFpbArbiterInitialize.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C0064D00 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x1C0064FB0 (PciBridgeQueryFpgaControlInterface.c)
 *     PciCreateHotPlugController @ 0x1C006553C (PciCreateHotPlugController.c)
 *     WppTraceCallback @ 0x1C0065BA0 (WppTraceCallback.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0066844 (ExpressBridgeConnectInterrupt.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0066AA0 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcInitWorkQueue @ 0x1C0066D0C (ExpressPcInitWorkQueue.c)
 *     PciAssignSlotResources @ 0x1C0067240 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x1C0067778 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x1C0067E40 (PciPtmControlInterface_Constructor.c)
 *     PciAllocateCmResourceList @ 0x1C0068644 (PciAllocateCmResourceList.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0068D50 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006A1BC (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C006A404 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C006A90C (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C006B428 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C006B614 (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C006CF90 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006D350 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C006F1DC (PciGetAcpiTable.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  size_t v5; // r9
  char *v6; // rcx
  size_t v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( Size < 8 )
  {
    for ( ; Size; --Size )
      *((char *)a1 + Size - 1) = Val;
  }
  else
  {
    v4 = 0x101010101010101LL * (unsigned __int8)Val;
    if ( Size >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *(__m128 *)a1 = v8;
      v9 = (char *)a1 + Size;
      v10 = (__m128 *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = Size & 0x78;
      v6 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(_QWORD *)((char *)result + v5 - 8) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = Size & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
