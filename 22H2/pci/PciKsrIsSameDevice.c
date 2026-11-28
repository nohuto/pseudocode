/*
 * XREFs of PciKsrIsSameDevice @ 0x1C00246A4
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005BEC (PciSetHardwarePowerStatePreamble.c)
 *     PciKsrGetValidData @ 0x1C0007030 (PciKsrGetValidData.c)
 *     PciType0_GetResources @ 0x1C000BBC0 (PciType0_GetResources.c)
 *     PciKsrInvalidateData @ 0x1C0024648 (PciKsrInvalidateData.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0008BF0 (PciIsSameDevice.c)
 */

char __fastcall PciKsrIsSameDevice(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 28) || a2[1] != *(_DWORD *)(a1 + 32) )
    return 0;
  v2 = 1;
  if ( PciKsrRevision != 1 )
  {
    if ( (unsigned int)(PciKsrRevision - 2) > 1 )
      return 0;
    else
      return PciIsSameDevice(a1, (__int64)(a2 + 3));
  }
  return v2;
}
