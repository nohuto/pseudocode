/*
 * XREFs of PciPowerDownDevice @ 0x1C0003D98
 * Callers:
 *     PciDevice_SetPower @ 0x1C00038A0 (PciDevice_SetPower.c)
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x1C0003BB0 (PciUpdateSaveRestoreData.c)
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003C78 (PciDiagSetDeviceBlockerActive.c)
 *     WPP_RECORDER_SF_DqL @ 0x1C0003CF0 (WPP_RECORDER_SF_DqL.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CA0 (PciPowerDownDeviceByPolicy.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001DD50 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001E118 (ExpressSavePortRegisters.c)
 *     ExpressDisableSvm @ 0x1C00220D8 (ExpressDisableSvm.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, POWER_STATE a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rcx
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rcx
  ULONG_PTR v15; // rcx
  __int16 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v16 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && (*(_DWORD *)(v9 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1424) & 0x20) != 0)
    && (unsigned int)(a2.SystemState - 2) <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1660) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x20000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 400LL));
  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1080);
    if ( *(_QWORD *)(a1 + 200) )
    {
      ExpressSavePortRegisters();
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 48) )
      {
        v14 = *(_QWORD *)(a1 + 200);
        v13 = 2;
        if ( (*(_BYTE *)(v14 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v14 + 52) & 0x800) != 0 )
        {
          v16 = *(_WORD *)(v14 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v14 + 8),
            &v16,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v14 + 8) + 60LL) + 40,
            2LL);
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 192) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  if ( *(_DWORD *)(a1 + 1096) != 4 && a2.SystemState == PowerSystemSleeping3 )
    PciDiagSetDeviceBlockerActive(a1, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v11, v12, v13);
  v15 = *(_QWORD *)(a1 + 200);
  *(POWER_STATE *)(a1 + 1096) = a2;
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 96) & 4) != 0 )
    {
      ExpressDisableSvm(v15);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 200) + 296LL))(
        *(_QWORD *)(a1 + 128),
        (unsigned int)a2.SystemState,
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 304LL));
    }
  }
  return PciPowerDownDeviceByPolicy(a1, (unsigned int)a2.SystemState, a3, a4);
}
