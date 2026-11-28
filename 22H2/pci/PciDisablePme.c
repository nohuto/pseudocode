/*
 * XREFs of PciDisablePme @ 0x1C001B5EC
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E00 (PciPowerUpDeviceTimerCallback.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001B280 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C001B3D0 (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C00028C0 (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C000298C (WPP_RECORDER_SF_Dq.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001D824 (ExpressRootPortAckPmeEvent.c)
 */

char __fastcall PciDisablePme(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1400) & 0x800LL) != 0 )
  {
    LOBYTE(v4) = PciAdjustPmeEnable(a1, 0, 0);
    v5 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(v5 + 288) == 3 )
    {
      v4 = *(_UNKNOWN ***)(v5 + 136);
      if ( ((_DWORD)v4[9] & 4) != 0 || (LOBYTE(v4) = PciSystemWideHackFlags, (PciSystemWideHackFlags & 0x80u) != 0) )
      {
        v6 = *(_QWORD *)(v5 + 144);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 928);
          if ( *(_DWORD *)v7 != 4 )
          {
            if ( *(_DWORD *)v7 == 5 )
            {
              v7 = *(_QWORD *)(v7 + 1696);
            }
            else
            {
              if ( *(_DWORD *)v7 != 6 )
                return (char)v4;
              v7 = *(_QWORD *)(v7 + 1848);
            }
          }
          if ( v7 )
            LOBYTE(v4) = ExpressRootPortAckPmeEvent(v7);
        }
      }
    }
  }
  else
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        LOBYTE(v4) = WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4, a3, 38);
    }
  }
  return (char)v4;
}
