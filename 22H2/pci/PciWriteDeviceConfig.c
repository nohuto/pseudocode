/*
 * XREFs of PciWriteDeviceConfig @ 0x1C000B5C0
 * Callers:
 *     PciAdjustPmeEnable @ 0x1C00028C0 (PciAdjustPmeEnable.c)
 *     PciPowerDownDevice @ 0x1C0003D98 (PciPowerDownDevice.c)
 *     PciDisableInterrupts @ 0x1C0004038 (PciDisableInterrupts.c)
 *     PciReconnectDevice @ 0x1C00040FC (PciReconnectDevice.c)
 *     PciUpdateHardware @ 0x1C00041E0 (PciUpdateHardware.c)
 *     ExpressPortObffDisable @ 0x1C000498C (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0004A8C (ExpressPortObffEnable.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CA0 (PciPowerDownDeviceByPolicy.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0004EAC (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceEnableAtomics @ 0x1C0005630 (PciDeviceEnableAtomics.c)
 *     PciConnectDevice @ 0x1C000ACCC (PciConnectDevice.c)
 *     PciType0_GetRequirements @ 0x1C000AE70 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C000B1E4 (PciProbeDeviceConfig.c)
 *     PciRestoreDeviceRegisters @ 0x1C000B27C (PciRestoreDeviceRegisters.c)
 *     PciProgramMsiInterrupt @ 0x1C000C54C (PciProgramMsiInterrupt.c)
 *     PciMaskMsiInterrupt @ 0x1C000C708 (PciMaskMsiInterrupt.c)
 *     PciProgramInterruptResource @ 0x1C000CD10 (PciProgramInterruptResource.c)
 *     PciType0_SetResources @ 0x1C000CF20 (PciType0_SetResources.c)
 *     PciProgramMsiXInterrupt @ 0x1C000F130 (PciProgramMsiXInterrupt.c)
 *     ExpressRestorePortRegisters @ 0x1C001014C (ExpressRestorePortRegisters.c)
 *     PciType1_SetResources @ 0x1C0010300 (PciType1_SetResources.c)
 *     PciResizableBarSetSize @ 0x1C0010E58 (PciResizableBarSetSize.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011218 (PciMaskMsiXInterrupt.c)
 *     PciBridgeInterface_ObffControl @ 0x1C00114C0 (PciBridgeInterface_ObffControl.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0015ED0 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0015FC4 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00161DC (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0016478 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C001676C (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C0016970 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_ControlErrorReporting @ 0x1C0016B50 (PciBridgeInterface_ControlErrorReporting.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C0016C80 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C0016DB0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0016EEC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0017100 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00172D0 (PciEarlyRestoreExecuteRestore.c)
 *     PciResetBridge @ 0x1C001B068 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C001D90C (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001DC50 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C001E580 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C001E8B0 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C001EC0C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001EE00 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C001EFA8 (PciFpbPdopWriteDescriptor.c)
 *     PciConfigureIdeController @ 0x1C0021884 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C00219B0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0021E58 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisablePri @ 0x1C0021FDC (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C0022104 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C0022430 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C00224C8 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0022524 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C00225B8 (ExpressSetPriControl.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023140 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00236E8 (ExpressRootPortAerInterruptRoutine.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0024E80 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0025770 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x1C0026570 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0026748 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C00267B4 (PciEnableSriovDecodes.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C0026A60 (PciUnconfigureTraditionalBusNumber.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C0026AC0 (PciUnconfigureTraditionalMemoryWindows.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D3A0 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciScanBusCompletion @ 0x1C0042E20 (PciScanBusCompletion.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0044C60 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessPowerCapability @ 0x1C0044F04 (PciProcessPowerCapability.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C00463B0 (PciProcessInitialConfig.c)
 *     PciConfigureBusNumbers @ 0x1C004DBFC (PciConfigureBusNumbers.c)
 *     ExpressProcessAerCapability @ 0x1C00528AC (ExpressProcessAerCapability.c)
 *     PciApplyInitialHacks @ 0x1C0053F50 (PciApplyInitialHacks.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C005D0D8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciExtendBusNumberRange @ 0x1C005F1FC (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C0061B88 (ExpressProcessSriovCapability.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0065110 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciPtmControlInterface_Disable @ 0x1C0067F00 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00680C0 (PciPtmControlInterface_Enable.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0069870 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001A9A4 (WPP_RECORDER_SF_DDDDDD_ea_1C001A9A4.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int8 *v5; // r12
  ULONG_PTR v7; // r14
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edi
  int v11; // eax
  int v12; // eax
  __int64 v13; // r15
  unsigned int v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // r8d
  __int64 result; // rax
  __int64 v20; // [rsp+60h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-50h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentThreadId; // [rsp+C0h] [rbp+8h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  KIRQL v25; // [rsp+D0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+20h]

  v5 = a2;
  v7 = a3;
  if ( a2 && a4 )
  {
    v8 = 0;
    v9 = 4LL;
    if ( a4 < 4 )
      v9 = a4;
    v10 = 0;
    do
    {
      v11 = *a2++;
      v12 = v11 << v8;
      v8 += 8;
      v10 |= v12;
      --v9;
    }
    while ( v9 );
  }
  else
  {
    v10 = 0;
  }
  v13 = *(_QWORD *)(a1 + 80);
  v20 = 0LL;
  if ( v13 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v25 = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v13 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 8));
    v14 = *(_DWORD *)(v13 + 36);
    if ( v14
      && (v15 = *(_QWORD *)(v13 + 40) + 48LL * ((v14 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v15 & 2) != 0)
      && (*(_DWORD *)v15 & 1) == 0
      && *(_DWORD *)(v15 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v15 + 8) == CurrentThreadId
      && *(void **)(v15 + 40) == retaddr )
    {
      v16 = KeQueryInterruptTimePrecise(&v20);
      ++*(_DWORD *)(v15 + 20);
    }
    else
    {
      v17 = v14 % PciCfgAccessLogSize;
      *(_DWORD *)(v13 + 36) = v14 + 1;
      v15 = *(_QWORD *)(v13 + 40) + 48LL * v17;
      *(_DWORD *)v15 = 2;
      *(_WORD *)(v15 + 10) = v7;
      *(_WORD *)(v15 + 12) = a4;
      *(_QWORD *)(v15 + 40) = retaddr;
      *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v15 + 6) = CurrentProcessId;
      *(_WORD *)(v15 + 8) = CurrentThreadId;
      v16 = KeQueryInterruptTimePrecise(&v20);
      *(_QWORD *)(v15 + 24) = v16;
      *(_DWORD *)(v15 + 20) = 1;
    }
    *(_DWORD *)v15 |= 4u;
    *(_DWORD *)(v15 + 16) = v10;
    *(_QWORD *)(v15 + 32) = v16;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v25);
  }
  v18 = 4096;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v18 = 256;
  if ( (unsigned int)v7 + a4 <= v18 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               v5,
               v7,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
  }
  else
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v18, 13);
    }
  }
  return result;
}
