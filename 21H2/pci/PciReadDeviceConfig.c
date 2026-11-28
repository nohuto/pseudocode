/*
 * XREFs of PciReadDeviceConfig @ 0x1C000BEB0
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C00028C0 (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C00037CC (PciGetPmeInformation.c)
 *     PciDisableInterrupts @ 0x1C0004038 (PciDisableInterrupts.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CA0 (PciPowerDownDeviceByPolicy.c)
 *     PciBridgeOnVGAPath @ 0x1C0005144 (PciBridgeOnVGAPath.c)
 *     PciDeviceEnableAtomics @ 0x1C0005630 (PciDeviceEnableAtomics.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005BEC (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0005D4C (PciStallForPowerChange.c)
 *     PciConnectDevice @ 0x1C000ACCC (PciConnectDevice.c)
 *     PciType0_GetRequirements @ 0x1C000AE70 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C000B1E4 (PciProbeDeviceConfig.c)
 *     PciRestoreDeviceRegisters @ 0x1C000B27C (PciRestoreDeviceRegisters.c)
 *     PciType1_GetResources @ 0x1C000B910 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x1C000BBC0 (PciType0_GetResources.c)
 *     PciGetSaveRestoreData @ 0x1C000BDD8 (PciGetSaveRestoreData.c)
 *     PciProgramMsiInterrupt @ 0x1C000C54C (PciProgramMsiInterrupt.c)
 *     PciMaskMsiInterrupt @ 0x1C000C708 (PciMaskMsiInterrupt.c)
 *     PciProgramInterruptResource @ 0x1C000CD10 (PciProgramInterruptResource.c)
 *     PciProgramMsiXInterrupt @ 0x1C000F120 (PciProgramMsiXInterrupt.c)
 *     PciResizableBarSetSize @ 0x1C0010E48 (PciResizableBarSetSize.c)
 *     PciGetHardwarePowerState @ 0x1C001110C (PciGetHardwarePowerState.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011208 (PciMaskMsiXInterrupt.c)
 *     PciDeviceDisableAtomics @ 0x1C001762C (PciDeviceDisableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0017BE0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C0017C70 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0017DAC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017FC0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0018190 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C00183F0 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00196B0 (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1C001BF48 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C001E7EC (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001EAF4 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001EB30 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001EC30 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001EFF8 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C001F6C0 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001FCE0 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C0022764 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0022890 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0022D38 (PciProgramHtMsiMapCapability.c)
 *     ExpressQueryAts @ 0x1C002312C (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C00231B0 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C0023240 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C0023310 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C00233A8 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0023404 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C0023498 (ExpressSetPriControl.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002375C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0024110 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00246E8 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0024D70 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C0025B3C (ExpressSaveLtrCapability.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0025E80 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0026770 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0026E84 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C002700C (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C0027320 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0027788 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C00277F4 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027F38 (PciVerifierEnsureTreeConsistancy.c)
 *     PciProcessInterruptDescriptor @ 0x1C0042CD8 (PciProcessInterruptDescriptor.c)
 *     PciScanBusCompletion @ 0x1C00450B0 (PciScanBusCompletion.c)
 *     PciBuildCurrentResourceList @ 0x1C00453A0 (PciBuildCurrentResourceList.c)
 *     ExpressProcessPortRegisters @ 0x1C0046C58 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0046F60 (PciSaveCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C0047278 (PciProcessPowerCapability.c)
 *     PciProcessNewDevice @ 0x1C0047700 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0048730 (PciProcessInitialConfig.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C004BFC0 (PciDeviceAssembleCustomProperties.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004C7C4 (PciGetDeviceSupportedLinkSubState.c)
 *     PciBridgeInterface_Constructor @ 0x1C004C920 (PciBridgeInterface_Constructor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C004E7D0 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C004F490 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressProcessNewPort @ 0x1C00544BC (ExpressProcessNewPort.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00547B0 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C0054C50 (PciCfgCaptureVcCapabilitySize.c)
 *     ExpressProcessAerCapability @ 0x1C0054D7C (ExpressProcessAerCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0054FAC (ExpressProcessSerialNumberCapability.c)
 *     PciGetInterruptRequirement @ 0x1C0055E4C (PciGetInterruptRequirement.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C0056098 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0056314 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciApplyInitialHacks @ 0x1C0056420 (PciApplyInitialHacks.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1C00581C0 (PciCfgCaptureMsiCapabilitySize.c)
 *     PciQuerySupportedResetTypes @ 0x1C0058AB8 (PciQuerySupportedResetTypes.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x1C0058E70 (PciCfgCaptureTphCapabilitySize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C00590AC (ExpressCheckDeviceOnRootPort.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x1C0061A90 (PciCfgCaptureHtCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0061B30 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C00624C0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0062BB8 (PciAttemptDeviceReset.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00636D4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0063858 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C0063CF0 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0063D78 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C00654E4 (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0067300 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0068C90 (ExpressPcInitWheaErrorPacket.c)
 *     PciAssignSlotResources @ 0x1C0069430 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1C0069A38 (PciNpemControlInit.c)
 *     PciResizableBarInitialize @ 0x1C006A728 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C006BA60 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B884 (WPP_RECORDER_SF_DDDDDD_ea_1C001B884.c)
 */

__int64 __fastcall PciReadDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v4; // edi
  size_t v5; // rbp
  int v6; // ebx
  ULONG_PTR v7; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned int v16; // r8d
  __int64 result; // rax
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  KIRQL v23; // r15
  _DWORD *v24; // r8
  unsigned __int16 CurrentThreadId; // [rsp+68h] [rbp-60h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-48h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int v30; // [rsp+D0h] [rbp+8h]
  KIRQL v31; // [rsp+E0h] [rbp+18h]
  unsigned int v32; // [rsp+E0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = -1;
  v7 = a3;
  v30 = -1;
  v10 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    v27 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v31 = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v11 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v10 = *(_DWORD *)(v11 + 36);
      if ( v10
        && (v30 = (v10 - 1) % PciCfgAccessLogSize, v12 = *(_QWORD *)(v11 + 40) + 48LL * v30, (*(_DWORD *)v12 & 2) != 0)
        && (*(_DWORD *)v12 & 1) != 0
        && *(_DWORD *)(v12 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v12 + 8) == CurrentThreadId
        && *(void **)(v12 + 40) == retaddr )
      {
        v13 = KeQueryInterruptTimePrecise(&v27);
        ++*(_DWORD *)(v12 + 20);
        *(_QWORD *)(v12 + 32) = v13;
        v10 = *(_DWORD *)(v11 + 36) - 1;
      }
      else
      {
        v14 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v10 + 1;
        v30 = v14;
        v12 = *(_QWORD *)(v11 + 40) + 48LL * v14;
        *(_QWORD *)(v12 + 40) = retaddr;
        *(_DWORD *)v12 = 3;
        *(_WORD *)(v12 + 10) = v7;
        *(_WORD *)(v12 + 12) = v5;
        *(_WORD *)(v12 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v12 + 6) = CurrentProcessId;
        *(_WORD *)(v12 + 8) = CurrentThreadId;
        v15 = KeQueryInterruptTimePrecise(&v27);
        *(_QWORD *)(v12 + 24) = v15;
        *(_QWORD *)(v12 + 32) = v15;
        *(_DWORD *)(v12 + 20) = 1;
      }
      *(_DWORD *)v12 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(v31);
      v6 = v30;
    }
  }
  v16 = 4096;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v16 = 256;
  if ( (int)v7 + (int)v5 <= v16 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                                  + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               a2,
               v7,
               v5);
    v32 = result;
    if ( v6 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v18 = 4LL;
        v19 = 0;
        if ( (unsigned int)v5 < 4 )
          v18 = (unsigned int)v5;
        do
        {
          v20 = *a2++;
          v21 = v20 << v19;
          v19 += 8;
          v4 |= v21;
          --v18;
        }
        while ( v18 );
      }
      v22 = *(_QWORD *)(a1 + 80);
      v23 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 8));
      if ( *(_DWORD *)(v22 + 36) - v10 <= PciCfgAccessLogSize )
      {
        v24 = (_DWORD *)(*(_QWORD *)(v22 + 40) + 48LL * v30);
        *v24 |= 4u;
        v24[4] = v4;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v22 + 8));
      KeLowerIrql(v23);
      result = v32;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v16, 11);
    return (__int64)memset(a2, 255, v5);
  }
  return result;
}
