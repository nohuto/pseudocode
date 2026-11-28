/*
 * XREFs of memset @ 0x1C0013200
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
 *     RtlStringCchPrintfExW @ 0x1C000E7E0 (RtlStringCchPrintfExW.c)
 *     PciProcessInterruptMessageData @ 0x1C000F290 (PciProcessInterruptMessageData.c)
 *     RootPmeEventDispatcher @ 0x1C000F8A0 (RootPmeEventDispatcher.c)
 *     PciType1_SetResources @ 0x1C00102F0 (PciType1_SetResources.c)
 *     PciGetRequirementsForVfs @ 0x1C0011060 (PciGetRequirementsForVfs.c)
 *     memcpy_s @ 0x1C0011790 (memcpy_s.c)
 *     wil_details_StagingConfig_Load @ 0x1C0012170 (wil_details_StagingConfig_Load.c)
 *     PciEarlyRestoreBus @ 0x1C0017DAC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017FC0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0018190 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C00183F0 (PciEarlyRestoreSkipAllowed.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x1C001B4B8 (PciCfgCaptureConfigSpaceForRecord.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C001EDD0 (ExpressRootPortReadConfigSpace.c)
 *     PciCreateHotPlugAction @ 0x1C00208B8 (PciCreateHotPlugAction.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0022678 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C00226A4 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x1C0022764 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0022A20 (PciDeviceResetInterface_DeviceReset.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C0023608 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C00236B4 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0024110 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00246E8 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0024A40 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0024D70 (ExpressRootPortInitWheaErrorPacket.c)
 *     PciKsrGetCachedData @ 0x1C00253E0 (PciKsrGetCachedData.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C0026A78 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     ExpressAllocTphStEntries @ 0x1C0026CB4 (ExpressAllocTphStEntries.c)
 *     PciType2_GetRequirements @ 0x1C0027080 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0027320 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1C00275B0 (PciType2_SetResources.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C0027B00 (PciUnconfigureTraditionalMemoryWindows.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027F38 (PciVerifierEnsureTreeConsistancy.c)
 *     PciWheaCreateErrorRecord @ 0x1C00281C0 (PciWheaCreateErrorRecord.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C003F0CC (wil_StagingConfig_QueryFeatureState.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003F990 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C00408B0 (PciProcessNewBridgedBus.c)
 *     PciQueryBridgeInterface @ 0x1C00412B4 (PciQueryBridgeInterface.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C00414C0 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 *     PciProcessStartResources @ 0x1C00429F0 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C0042CD8 (PciProcessInterruptDescriptor.c)
 *     PciDeviceStartWorker @ 0x1C00430B0 (PciDeviceStartWorker.c)
 *     PciEvaluateDsdForProperty @ 0x1C0044214 (PciEvaluateDsdForProperty.c)
 *     PciScanBusCompletion @ 0x1C00450B0 (PciScanBusCompletion.c)
 *     PciBuildCurrentResourceList @ 0x1C00453A0 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 *     ArbBootAllocation @ 0x1C00474C0 (ArbBootAllocation.c)
 *     PciProcessNewDevice @ 0x1C0047700 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0048730 (PciProcessInitialConfig.c)
 *     ArbInitializeOrderingList @ 0x1C004A1C8 (ArbInitializeOrderingList.c)
 *     PciBuildRequirementsList @ 0x1C004A720 (PciBuildRequirementsList.c)
 *     PciGetMessageRangeElements @ 0x1C004B614 (PciGetMessageRangeElements.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004BD60 (PciUpdateSavedDeviceConfiguration.c)
 *     PciBridgeInterface_Constructor @ 0x1C004C920 (PciBridgeInterface_Constructor.c)
 *     PciGetMessageDevicePolicy @ 0x1C004D0F0 (PciGetMessageDevicePolicy.c)
 *     PciInitializeBusNumberArbiter @ 0x1C004D564 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C004D678 (PciInitializeIoArbiter.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C004D810 (PciDevice_DeviceUsageNotification.c)
 *     PciInitializeMemoryArbiter @ 0x1C004D9C8 (PciInitializeMemoryArbiter.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004EF28 (PciPreScanAllocateBridgeRaw.c)
 *     PciInitializeResourceHint @ 0x1C004F1FC (PciInitializeResourceHint.c)
 *     PciBridgeStart @ 0x1C004F2DC (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C004F3AC (PciBridgeProcessStartResources.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C0050098 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C0050534 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciGetNumaInformation @ 0x1C0050F4C (PciGetNumaInformation.c)
 *     PciCfgInitializeRecordContext @ 0x1C0051264 (PciCfgInitializeRecordContext.c)
 *     ArbTestAllocation @ 0x1C0052FE0 (ArbTestAllocation.c)
 *     ExpressProcessNewPort @ 0x1C00544BC (ExpressProcessNewPort.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00547B0 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0055550 (PciIommuBusInterface_Constructor.c)
 *     PciCfgInitializeRecord @ 0x1C0055710 (PciCfgInitializeRecord.c)
 *     PciProcessNewRootBus @ 0x1C00577A0 (PciProcessNewRootBus.c)
 *     PciQueryRootBusInterface @ 0x1C0057B34 (PciQueryRootBusInterface.c)
 *     PciGetSegmentForRootBus @ 0x1C0058984 (PciGetSegmentForRootBus.c)
 *     PciQuerySupportedResetTypes @ 0x1C0058AB8 (PciQuerySupportedResetTypes.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C0058D0C (PciPreScanBuildPostVgaDeviceId.c)
 *     SleepstudyHelperInitializeOnce @ 0x1C0058F00 (SleepstudyHelperInitializeOnce.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C005EB10 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C005F140 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C0060300 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0060A78 (PciBridgeGetRequirementsForDevice.c)
 *     PciSlotPresentInParentMethod @ 0x1C00620B4 (PciSlotPresentInParentMethod.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0063858 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C0064504 (PciFpbArbMempFixResourceRequirement.c)
 *     PciFpbFdoInitializeNode @ 0x1C0064E9C (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C00654E4 (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C0065938 (PciFpbArbiterInitialize.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C0066EF0 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x1C00671A0 (PciBridgeQueryFpgaControlInterface.c)
 *     PciCreateHotPlugController @ 0x1C006772C (PciCreateHotPlugController.c)
 *     WppTraceCallback @ 0x1C0067D90 (WppTraceCallback.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0068A34 (ExpressBridgeConnectInterrupt.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0068C90 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcInitWorkQueue @ 0x1C0068EFC (ExpressPcInitWorkQueue.c)
 *     PciAssignSlotResources @ 0x1C0069430 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x1C0069968 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x1C006A030 (PciPtmControlInterface_Constructor.c)
 *     PciAllocateCmResourceList @ 0x1C006A834 (PciAllocateCmResourceList.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C006AF40 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006C3AC (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C006C5F4 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C006CAFC (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C006D618 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C006D804 (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C006F180 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006F540 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C00711DC (PciGetAcpiTable.c)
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
