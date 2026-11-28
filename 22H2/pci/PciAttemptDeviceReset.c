/*
 * XREFs of PciAttemptDeviceReset @ 0x1C00609C8
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0021B40 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00548C0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciUpdateHardware @ 0x1C00041E0 (PciUpdateHardware.c)
 *     PciDisconnectDevice @ 0x1C00043A0 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x1C001014C (ExpressRestorePortRegisters.c)
 *     PciDevice_Delay @ 0x1C0011478 (PciDevice_Delay.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C00167F0 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0016870 (PciBridgeDeassertSecondaryReset.c)
 *     PciCanDisableDevice @ 0x1C001AD84 (PciCanDisableDevice.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001DC50 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001DD50 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001E118 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001E4BC (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D3A0 (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // edx
  unsigned int i; // ebx
  int v8; // r8d
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  char v12; // r14
  __int64 *v13; // rbx
  unsigned int updated; // ebx
  __int64 v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  __int16 v19; // [rsp+80h] [rbp+40h] BYREF
  __int16 v20; // [rsp+88h] [rbp+48h] BYREF
  int v21; // [rsp+90h] [rbp+50h] BYREF
  __int16 v22; // [rsp+94h] [rbp+54h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v2 = *(_QWORD *)(a1 + 144);
  v19 = 0;
  v21 = 0;
  v22 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 864),
      4u,
      1u,
      0x19u,
      (__int64)&WPP_64b0507db274311c95e0e78f4dbe5501_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  if ( v1 )
  {
    ExpressSavePortRegisters(*(_QWORD *)(a1 + 200));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 192);
    if ( v4 )
      ExpressCompatibilitySavePortRegisters(v4);
  }
  if ( (unsigned int)PciCanDisableDevice(a1) == 3
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LODWORD(v18) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
    LODWORD(v17) = *(_DWORD *)(a1 + 32) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 864),
      3u,
      1u,
      0x1Au,
      (__int64)&WPP_64b0507db274311c95e0e78f4dbe5501_Traceguids,
      v17,
      v18);
  }
  PciDisconnectDevice(a1);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 864), v5, 1, 27, (__int64)&WPP_64b0507db274311c95e0e78f4dbe5501_Traceguids);
    }
    ExpressWaitForPendingTransactions(v1);
    v19 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(
      *(_QWORD *)(v1 + 8),
      (unsigned __int8 *)&v19,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 60LL) + 8,
      2u);
    v6 = 2;
    goto LABEL_43;
  }
  if ( *(_BYTE *)(a1 + 55) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 864), v5, 1, 28, (__int64)&WPP_64b0507db274311c95e0e78f4dbe5501_Traceguids);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v21, *(unsigned __int8 *)(a1 + 55), 6u);
    if ( (v21 & 0x1000000) != 0 )
    {
      if ( (v21 & 0x2000000) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v22 & 0x100) == 0 )
            break;
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v22 + 1, *(unsigned __int8 *)(a1 + 55) + 5, 1u);
        }
      }
      v8 = *(unsigned __int8 *)(a1 + 55);
      LOBYTE(v22) = v22 | 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22, v8 + 4, 1u);
      v6 = 0;
      goto LABEL_43;
    }
  }
  if ( *(_QWORD *)(v2 + 144) )
  {
    v9 = *(_QWORD *)(a1 + 1400);
    if ( (v9 & 0x40000000000LL) != 0 || !*(_DWORD *)(a1 + 32) && (v9 & 0x800000) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v2 + 864), v5, 1, 29, (__int64)&WPP_64b0507db274311c95e0e78f4dbe5501_Traceguids);
      }
      if ( !v1
        || (*(_QWORD *)(a1 + 1400) & 0x40000000000LL) != 0
        || (v10 = *(unsigned __int16 *)(v1 + 264), !(_WORD)v10)
        || (v11 = *(_QWORD *)(v1 + 8),
            v20 = 0,
            PciReadDeviceConfig(v11, (unsigned __int8 *)&v20, v10 + 4, 2u),
            (v20 & 0xFF00) == 0) )
      {
        v12 = 0;
        if ( *(_DWORD *)(a1 + 1096) == 1 )
        {
          PciSetHardwarePowerStatePassive(a1, 4);
          v12 = 1;
        }
        v13 = *(__int64 **)(v2 + 144);
        PciBridgeAssertSecondaryReset(v13);
        PciDevice_Delay(a1, 0);
        PciBridgeDeassertSecondaryReset(v13);
        PciDevice_Delay(a1, 6u);
        if ( v12 )
        {
          PciSetHardwarePowerStatePassive(a1, 1);
          v6 = 3;
LABEL_43:
          PciDevice_Delay(a1, v6);
        }
      }
    }
  }
  updated = PciUpdateHardware(a1, 1);
  if ( v1 )
  {
    ExpressRestorePortRegisters(*(_QWORD *)(a1 + 200));
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 192);
    if ( v15 )
      ExpressCompatibilityRestorePortRegisters(v15);
  }
  PciDevice_Delay(a1, 0);
  return updated;
}
