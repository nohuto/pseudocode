/*
 * XREFs of PciConnectDevice @ 0x1C000ACCC
 * Callers:
 *     PciUpdateHardware @ 0x1C00041E0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00172D0 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C0004A8C (ExpressPortObffEnable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciEnableSriovDecodes @ 0x1C00267B4 (PciEnableSriovDecodes.c)
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  int v1; // eax
  char v3; // al
  __int64 v4; // r8
  __int64 v5; // rcx
  __int16 v6; // [rsp+60h] [rbp+8h] BYREF
  __int16 v7; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 1424);
  v6 = 0;
  if ( (v1 & 0x4000) != 0 )
    return;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0xDu,
      (__int64)&WPP_73613b36c3ae3450f641cc8daeb8aeb3_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciReadDeviceConfig(a1, &v6, 4LL, 2LL);
  v6 = v6 & 0xFFF8 | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7 | 0x400;
  PciWriteDeviceConfig(a1, &v6, 4LL, 2LL);
  *(_WORD *)(a1 + 66) = 0;
  v7 = -1792;
  PciWriteDeviceConfig(a1, &v7, 6LL, 2LL);
  if ( (*(_DWORD *)(a1 + 1424) & 0x800000LL) != 0 )
    PciWriteDeviceConfig(a1, &v6, 4LL, 2LL);
  v3 = *(_BYTE *)(a1 + 48);
  if ( v3 == 1 )
  {
    v4 = 30LL;
LABEL_12:
    PciWriteDeviceConfig(a1, &v7, v4, 2LL);
    goto LABEL_13;
  }
  if ( v3 == 2 )
  {
    v4 = 22LL;
    goto LABEL_12;
  }
LABEL_13:
  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 388) )
    {
      PciEnableSriovDecodes(a1);
      v5 = *(_QWORD *)(a1 + 200);
    }
    ExpressPortObffEnable((int *)v5);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x400uLL);
}
