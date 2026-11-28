/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C0004EAC
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002344 (PciPowerUpDevice.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CA0 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C001B700 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005BEC (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0005D4C (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B7A8 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v5; // edx
  __int64 result; // rax
  char v7; // bp
  __int64 v8; // r8
  __int16 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v5 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v5,
      6,
      34,
      (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1424) & 0x20000000) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v9);
    if ( (int)result < 0 )
      return result;
  }
  if ( *(_DWORD *)(a1 + 1100) != a2 && (!PciKsrShutdown || a2 == 1) )
  {
    if ( !v7 )
    {
      v8 = (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4;
      v9 ^= ((unsigned __int8)v9 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, &v9, v8, 2LL);
      *(_BYTE *)(a1 + 1284) = 100;
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1360) = KeQueryInterruptTimePrecise(&v10);
    }
    v2 = PciStallForPowerChange(a1, a2);
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741608 )
      PciSetHardwarePowerStateLogError(a1, a2);
  }
  return v2;
}
