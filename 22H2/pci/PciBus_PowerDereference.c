/*
 * XREFs of PciBus_PowerDereference @ 0x1C0006B00
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E00 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_SetPower @ 0x1C00038A0 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FEC4 (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0015FC4 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00161DC (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0016478 (ExpressLinkEnableL0sState.c)
 *     PciBus_CancelWWPassive @ 0x1C0018618 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0018714 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00187D0 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0019260 (PciBus_PowerCompletion.c)
 *     PciBus_SendWWPassive @ 0x1C0019B68 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001B190 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001B280 (PciDeviceWaitWakeCancel.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0023590 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0042550 (PciBus_QueryDeviceRelations.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00473A0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00548C0 (PciDevice_SurpriseRemoval.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C005D510 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C0067F00 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00680C0 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_d(*((_QWORD *)a1 + 109), 5, 5, 21, (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids, a2);
  }
  result = *((_QWORD *)a1 + 18);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 160], 0xFFFFFFFF);
    result = *((_QWORD *)a1 + 106);
    v6 = v5 - 1;
    if ( result )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(*((_QWORD *)a1 + 106), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        return PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 106), PciBusIdleTimeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(a2) = 4;
        return WPP_RECORDER_SF_(
                 *((_QWORD *)a1 + 109),
                 a2,
                 5,
                 22,
                 (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids);
      }
    }
  }
  return result;
}
