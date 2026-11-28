/*
 * XREFs of PciBus_PowerReference @ 0x1C000D0F0
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AA4 (PciBus_WakeStateM.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C0003448 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciDevice_SetPower @ 0x1C00038A0 (PciDevice_SetPower.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0015FC4 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00161DC (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0016478 (ExpressLinkEnableL0sState.c)
 *     PciBus_Remove @ 0x1C0017C10 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C0018714 (PciBus_CompleteWWPassive.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0019FE0 (PciBus_WaitWakeCompletion.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001B190 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001B280 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C001B3D0 (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0023590 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0042550 (PciBus_QueryDeviceRelations.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00473A0 (PciDevice_DeviceEnumerated.c)
 *     BusPowerRegisterPep @ 0x1C004C278 (BusPowerRegisterPep.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C005D510 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C0067F00 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00680C0 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C001A508 (WPP_RECORDER_SF_dd_ea_1C001A508.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  signed __int32 v7; // ecx
  char result; // al
  unsigned __int8 CurrentIrql; // cl

  v4 = *(_QWORD *)(a1 + 144);
  v6 = a2;
  if ( v4 && *(_BYTE *)(v4 + 12) == 2 )
    return 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    KeGetCurrentIrql();
    WPP_RECORDER_SF_dd(*(_QWORD *)(a1 + 872), a2, a3, a4);
  }
  v7 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v6 + 640));
  if ( !*(_QWORD *)(a1 + 848) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 872), a2, 5, 20, (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids);
      return 1;
    }
    return 1;
  }
  if ( (_DWORD)v6 )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
  }
  else if ( v7 == 1 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 848), -1LL);
  }
  if ( (*(_DWORD *)(a1 + 728) & 0x100LL) != 0 )
    return 1;
  result = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( (_DWORD)v6 )
  {
    if ( CurrentIrql >= 2u )
      return result;
    KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
    return 1;
  }
  if ( !CurrentIrql )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 1LL);
    PoFxIdleComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
    return 1;
  }
  return result;
}
