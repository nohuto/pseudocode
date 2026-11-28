/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C003D3A0
 * Callers:
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00473A0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00548C0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C0001690 (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005BEC (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0005D4C (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B7A8 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v6; // rcx
  int v7; // ebp
  __int16 v8; // ax
  int v9; // r8d
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x21u,
      (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  if ( (*(_DWORD *)(a1 + 1424) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v7 = PciSetHardwarePowerStatePreamble(v6, a2, &v10);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 1100) != a2 )
    {
      v8 = v10;
      v9 = *(unsigned __int8 *)(a1 + 51);
      *(_BYTE *)(a1 + 1284) = 100;
      v10 = ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3 ^ v8;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v10, v9 + 4, 2u);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1360) = KeQueryInterruptTimePrecise(&v11);
      return (unsigned int)PciStallForPowerChange(a1, a2);
    }
    return v2;
  }
  else
  {
    PciSetHardwarePowerStateLogError(a1);
    return (unsigned int)v7;
  }
}
