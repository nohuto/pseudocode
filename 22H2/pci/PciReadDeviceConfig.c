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
 *     PciProgramMsiXInterrupt @ 0x1C000F130 (PciProgramMsiXInterrupt.c)
 *     PciResizableBarSetSize @ 0x1C0010E58 (PciResizableBarSetSize.c)
 *     PciGetHardwarePowerState @ 0x1C001111C (PciGetHardwarePowerState.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011218 (PciMaskMsiXInterrupt.c)
 *     PciDeviceDisableAtomics @ 0x1C001676C (PciDeviceDisableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0016D20 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C0016DB0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0016EEC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017100 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00172D0 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017530 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00187D0 (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1C001B068 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C001D90C (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001DC14 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001DC50 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001DD50 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001E118 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C001E7E0 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001EE00 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C0021884 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C00219B0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0021E58 (PciProgramHtMsiMapCapability.c)
 *     ExpressQueryAts @ 0x1C002224C (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C00222D0 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C0022360 (ExpressQueryPri.c)
 *     ExpressSetAtsControl @ 0x1C0022430 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C00224C8 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0022524 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C00225B8 (ExpressSetPriControl.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002287C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023140 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00236E8 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0023D70 (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C0024B3C (ExpressSaveLtrCapability.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0024E80 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0025770 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0025E40 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0025FC8 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C00262E0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0026748 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C00267B4 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0026EF8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciProcessInterruptDescriptor @ 0x1C0040A48 (PciProcessInterruptDescriptor.c)
 *     PciScanBusCompletion @ 0x1C0042E20 (PciScanBusCompletion.c)
 *     PciBuildCurrentResourceList @ 0x1C0043110 (PciBuildCurrentResourceList.c)
 *     ExpressProcessPortRegisters @ 0x1C00449C8 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0044CD0 (PciSaveCapabilityPointers.c)
 *     PciProcessPowerCapability @ 0x1C0044F04 (PciProcessPowerCapability.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C00463B0 (PciProcessInitialConfig.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0049C40 (PciDeviceAssembleCustomProperties.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004A444 (PciGetDeviceSupportedLinkSubState.c)
 *     PciBridgeInterface_Constructor @ 0x1C004A5A0 (PciBridgeInterface_Constructor.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C004C450 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C004D110 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressProcessNewPort @ 0x1C005213C (ExpressProcessNewPort.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0052430 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C0052780 (PciCfgCaptureVcCapabilitySize.c)
 *     ExpressProcessAerCapability @ 0x1C00528AC (ExpressProcessAerCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0052ADC (ExpressProcessSerialNumberCapability.c)
 *     PciGetInterruptRequirement @ 0x1C005397C (PciGetInterruptRequirement.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C0053BC8 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0053E44 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciApplyInitialHacks @ 0x1C0053F50 (PciApplyInitialHacks.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1C0055CF0 (PciCfgCaptureMsiCapabilitySize.c)
 *     PciQuerySupportedResetTypes @ 0x1C00565E8 (PciQuerySupportedResetTypes.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x1C00569A0 (PciCfgCaptureTphCapabilitySize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C0056BDC (ExpressCheckDeviceOnRootPort.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x1C005F7D0 (PciCfgCaptureHtCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C005F940 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C00602D0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00614E4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0061668 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C0061B00 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0061B88 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C00632F4 (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0065110 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0066AA0 (ExpressPcInitWheaErrorPacket.c)
 *     PciAssignSlotResources @ 0x1C0067240 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1C0067848 (PciNpemControlInit.c)
 *     PciResizableBarInitialize @ 0x1C0068538 (PciResizableBarInitialize.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0069870 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001A9A4 (WPP_RECORDER_SF_DDDDDD_ea_1C001A9A4.c)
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v16, 11);
    return (__int64)memset(a2, 255, v5);
  }
  return result;
}
