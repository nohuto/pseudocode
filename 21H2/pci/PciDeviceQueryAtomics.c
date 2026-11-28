/*
 * XREFs of PciDeviceQueryAtomics @ 0x1C0005680
 * Callers:
 *     PciDeviceEnableAtomics @ 0x1C0005630 (PciDeviceEnableAtomics.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C004BFC0 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000EF70 (PciWalkDevicePath.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0049AC0 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciDeviceQueryAtomics(int *a1, _BYTE *a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // ecx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  *a2 = 0;
  if ( *a1 && *a1 != 9 )
    return 0LL;
  if ( (unsigned int)PciIsDeviceFeatureEnabled(*((_QWORD *)a1 + 1), L"AtomicsOptIn") != 2 )
    return 0LL;
  v5 = *a1;
  *a2 = 1;
  if ( v5 != 9 )
    return 0LL;
  result = PciWalkDevicePath(*((_QWORD *)a1 + 1), PciWalkDevicePathCheckAtomicOpCallback, a2, &v7);
  if ( (int)result >= 0 )
  {
    result = v7;
    if ( v7 )
    {
      v6 = *(_DWORD *)(*(_QWORD *)(v7 + 144) + 920LL);
      if ( (v6 & 0x80000) == 0 || (v6 & 0x100000) == 0 )
        *a2 = 0;
      return 0LL;
    }
  }
  *a2 = 0;
  return result;
}
