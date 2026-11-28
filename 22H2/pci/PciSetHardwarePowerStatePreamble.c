/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x1C0005BEC
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0004EAC (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D3A0 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001B904 (WPP_RECORDER_SF_DDDD.c)
 *     PciKsrIsSameDevice @ 0x1C00246A4 (PciKsrIsSameDevice.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rdi
  __int64 v6; // r8
  int v7; // edx
  char v8; // r8
  int v9; // edx
  char v11; // al
  unsigned int v12; // r10d
  __int64 v13; // r9
  int v14; // r10d
  __int64 v15; // r11
  char v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0LL;
  v4 = a2;
  PciReadDeviceConfig(a1, &v17, *(unsigned __int8 *)(a1 + 51), 8LL);
  if ( (_BYTE)v17 == 1 )
  {
    v11 = BYTE4(v17);
    v12 = 0;
    *a3 = WORD2(v17);
    v13 = (v11 & 3u) + 1;
    if ( PciKsrDataCount )
    {
      while ( !(unsigned __int8)PciKsrIsSameDevice(a1, 736LL * v12 + PciKsrData, v6, v13)
           || (*(_BYTE *)(v15 + PciKsrData + 10) & 1) != 0 )
      {
        v12 = v14 + 1;
        if ( v12 >= PciKsrDataCount )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (_DWORD)v4 == 1 && (_DWORD)v13 == 1 )
        v13 = 4LL;
    }
    *(_DWORD *)(a1 + 1100) = v13;
    if ( (unsigned int)(v13 - 1) <= 3 && (unsigned int)(v4 - 1) <= 3 )
      *(_DWORD *)(a1 + 1108) = PciPowerDelayTable[4 * v13 - 5 + v4];
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v7 = *(_DWORD *)(a1 + 32);
      v8 = v7 & 0x1F;
      v9 = (unsigned __int8)v7 >> 5;
      v16 = v9;
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_DDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v9,
        6,
        30,
        (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
        v8,
        v16,
        1,
        v17);
    }
    return 3221225488LL;
  }
}
