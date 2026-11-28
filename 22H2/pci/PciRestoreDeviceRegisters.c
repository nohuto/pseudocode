/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C000B27C
 * Callers:
 *     PciUpdateHardware @ 0x1C00041E0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00172D0 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x1C001014C (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001DC50 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C001E510 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C001E580 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0021E58 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  __int16 v4; // cx
  int v5; // eax
  __int16 v7; // [rsp+80h] [rbp+40h] BYREF
  __int16 v8; // [rsp+88h] [rbp+48h] BYREF
  __int16 v9; // [rsp+90h] [rbp+50h] BYREF

  v7 = 0;
  v8 = 0;
  PciWriteDeviceConfig(a1, a2 + 4, 60LL, 1LL);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
  {
    if ( *(_BYTE *)(a1 + 48) == 2 )
    {
      PciReadDeviceConfig(a1, &v7, 62LL, 2LL);
      *(_WORD *)(a2 + 6) ^= (v7 ^ *(_WORD *)(a2 + 6)) & 0x4C0;
    }
    v4 = *(_WORD *)(a2 + 6);
    v5 = *(_DWORD *)(a1 + 1424);
    v7 = v4;
    if ( (v5 & 0x1000000) != 0 )
      v7 = v4 & 0xFFFB;
    PciWriteDeviceConfig(a1, &v7, 62LL, 2LL);
    PciReadDeviceConfig(a1, &v7, 62LL, 2LL);
    if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (v7 & 4) == 0 && (*(_DWORD *)(a1 + 1424) & 0x1000400) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          2u,
          6u,
          0xBu,
          (__int64)&WPP_73613b36c3ae3450f641cc8daeb8aeb3_Traceguids,
          *(_DWORD *)(a1 + 32) & 0x1F,
          (*(_DWORD *)(a1 + 32) >> 5) & 7);
      return 3221225628LL;
    }
    PciWriteDeviceConfig(a1, a1 + 28, 24LL, 1LL);
    PciWriteDeviceConfig(a1, a2 + 8, 25LL, 1LL);
    PciWriteDeviceConfig(a1, a2 + 9, 26LL, 1LL);
    if ( (*(_DWORD *)(a1 + 1660) & 1) != 0 )
    {
      if ( (*(_QWORD *)(a1 + 1400) & 0x20000000000LL) != 0 )
      {
        PciFpbPdoEnableFpbMechanisms(a1 + 1608);
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFDFFFFFFFFFFuLL);
      }
      PciFpbPdoCommitResourceDescriptor(a1 + 1608, 1LL, 0LL);
      PciFpbPdoCommitResourceDescriptor(a1 + 1608, 2LL, 0LL);
      PciFpbPdoCommitResourceDescriptor(a1 + 1608, 3LL, 0LL);
    }
  }
  PciWriteDeviceConfig(a1, a2 + 2, 12LL, 1LL);
  if ( (*(_BYTE *)(a1 + 1400) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v8, 12LL, 1LL);
    if ( v8 == *(unsigned __int8 *)(a2 + 2) && v8 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
           && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        5u,
        6u,
        0xCu,
        (__int64)&WPP_73613b36c3ae3450f641cc8daeb8aeb3_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFFFFEuLL);
  }
  PciWriteDeviceConfig(a1, a2 + 3, 13LL, 1LL);
  if ( *(_BYTE *)(a1 + 59) )
    PciProgramHtMsiMapCapability(a1);
  v9 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  PciWriteDeviceConfig(a1, &v9, 4LL, 2LL);
  if ( *(_QWORD *)(a1 + 200) )
  {
    ExpressRestorePortRegisters();
  }
  else if ( *(_QWORD *)(a1 + 192) )
  {
    ExpressCompatibilityRestorePortRegisters();
  }
  return 0LL;
}
