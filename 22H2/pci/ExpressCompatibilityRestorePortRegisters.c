/*
 * XREFs of ExpressCompatibilityRestorePortRegisters @ 0x1C001DC50
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C000B27C (PciRestoreDeviceRegisters.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciNpemControlRestore @ 0x1C00250B8 (PciNpemControlRestore.c)
 */

__int64 __fastcall ExpressCompatibilityRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int16 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v9 ^= (v9 ^ *(_WORD *)(a1 + 16)) & 0xE0;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_QWORD *)(v1 + 200);
  if ( v3 )
  {
    v4 = *(unsigned __int16 *)(v3 + 316);
  }
  else
  {
    v5 = *(_QWORD *)(v1 + 192);
    if ( v5 )
      v4 = *(unsigned __int16 *)(v5 + 84);
    else
      v4 = 0;
  }
  if ( v4 )
  {
    v6 = v3 + 336;
    if ( v3 ? v3 + 336 : (*(_QWORD *)(v1 + 192) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 192) != 0LL) )
    {
      if ( !v3 )
        v6 = -(__int64)(*(_QWORD *)(v1 + 192) != 0LL) & (*(_QWORD *)(v1 + 192) + 104LL);
      PciNpemControlRestore(v6);
    }
  }
  return 0LL;
}
