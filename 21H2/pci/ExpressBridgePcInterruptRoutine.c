/*
 * XREFs of ExpressBridgePcInterruptRoutine @ 0x1C0023A18
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C0024060 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C0025100 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     Feature_3436331320__private_IsEnabledDeviceUsage @ 0x1C0011828 (Feature_3436331320__private_IsEnabledDeviceUsage.c)
 *     WPP_RECORDER_SF_D @ 0x1C001B08C (WPP_RECORDER_SF_D_ea_1C001B08C.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002375C (ExpressBridgeFindPcTriggeredDevice.c)
 */

void __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
  __int64 v7; // rcx
  __int64 PcTriggeredDevice; // rbp
  __int64 v9; // rdx
  __int64 v10; // rbx
  int Default; // eax
  int v12; // edx

  v4 = PcieDpcEnabled == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 82) )
    {
      if ( *(_WORD *)(a1 + 84) )
      {
        v7 = **(_QWORD **)(a1 + 8);
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          PcTriggeredDevice = ExpressBridgeFindPcTriggeredDevice(*(_QWORD **)(v7 + 104));
          if ( PcTriggeredDevice )
          {
            *a2 = 1;
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1768), 0, 0) & 8) == 0 )
            {
              if ( (unsigned int)Feature_3436331320__private_IsEnabledDeviceUsage()
                && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(**(_QWORD **)(a1 + 8) + 32LL), 0LL, File, 1u, 0x20u) < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  v10 = **(_QWORD **)(a1 + 8);
                  Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v9);
                  LOBYTE(v12) = 2;
                  WPP_RECORDER_SF_D(
                    Default,
                    v12,
                    2,
                    11,
                    (__int64)&WPP_b255c064540036f7275741cdfab143dc_Traceguids,
                    *(_DWORD *)(v10 + 292));
                }
              }
              else if ( _InterlockedExchange((volatile __int32 *)(a1 + 1824), 1) )
              {
                if ( (unsigned int)Feature_3436331320__private_IsEnabledDeviceUsage() )
                  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(**(_QWORD **)(a1 + 8) + 32LL), 0LL, 0x20u);
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(**(_QWORD **)(a1 + 8) + 728LL), 0x4000000000uLL);
                _InterlockedOr((volatile signed __int32 *)(a1 + 1768), 8u);
                *a3 = 1;
                *(_QWORD *)(a1 + 1840) = PcTriggeredDevice;
                *(_QWORD *)(a1 + 1832) = a1;
                ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a1 + 1808), &SpinLock);
              }
            }
          }
        }
      }
    }
  }
}
