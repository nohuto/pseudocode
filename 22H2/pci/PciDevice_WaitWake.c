/*
 * XREFs of PciDevice_WaitWake @ 0x1C0002430
 * Callers:
 *     <none>
 * Callees:
 *     ExpressUpdateWakeControl @ 0x1C0002738 (ExpressUpdateWakeControl.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C00027F4 (PciDeviceSupportsNativeExpressPme.c)
 *     PciEnablePme @ 0x1C0002850 (PciEnablePme.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C000298C (WPP_RECORDER_SF_Dq.c)
 *     PciBus_ArmForWake @ 0x1C0002A24 (PciBus_ArmForWake.c)
 *     PciGetPmeInformation @ 0x1C00037CC (PciGetPmeInformation.c)
 *     PciBus_DisarmForWake @ 0x1C0018948 (PciBus_DisarmForWake.c)
 *     WPP_RECORDER_SF_DqLL @ 0x1C001BBC8 (WPP_RECORDER_SF_DqLL.c)
 */

__int64 __fastcall PciDevice_WaitWake(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // edx
  int v6; // eax
  __int64 v8; // rsi
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rdx
  KIRQL v13; // r14
  unsigned int v14; // edi
  __int64 v15; // rdx
  char v16; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 1096);
  v6 = *(_DWORD *)(a3 + 1104);
  v8 = *(_QWORD *)(a3 + 144);
  v16 = 0;
  if ( v4 <= v6 && v6 )
  {
    PciGetPmeInformation(a3, &v16, 0LL, 0LL);
    if ( !v16 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        return 3221225488LL;
      v10 = 24;
LABEL_16:
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), 2, v9, v10);
      return 3221225488LL;
    }
    v11 = *(_QWORD *)(a3 + 144);
    if ( (*(_DWORD *)(v11 + 288) != 3
       || (*(_DWORD *)(*(_QWORD *)(v11 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
       || !*(_QWORD *)(v11 + 144))
      && *(int *)(v11 + 396) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        return 3221225488LL;
      v10 = 25;
      goto LABEL_16;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1144), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), 2, v9, 26);
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 144) )
        PciBus_ArmForWake(v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), v11, v9, 27);
      }
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)&PciDeviceWaitWakeCancel);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v14 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1144), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        PciEnablePme(a3);
        *(_QWORD *)(a3 + 1136) = a1;
        _InterlockedExchange((volatile __int32 *)(a3 + 1144), 2);
        v14 = 259;
        if ( (unsigned __int8)PciDeviceSupportsNativeExpressPme(a3) )
        {
          LOBYTE(v15) = 1;
          ExpressUpdateWakeControl(a3, v15);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v13);
      if ( v14 == -1073741536 && *(_QWORD *)(v8 + 144) )
        PciBus_DisarmForWake(v8);
      return v14;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DqLL(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), v4, a3, a4);
    return 3221225860LL;
  }
}
