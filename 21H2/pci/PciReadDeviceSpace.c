/*
 * XREFs of PciReadDeviceSpace @ 0x1C001B664
 * Callers:
 *     PciVirtualization_GetFunctionData @ 0x1C0027860 (PciVirtualization_GetFunctionData.c)
 *     PciDevice_ReadConfig @ 0x1C00623E0 (PciDevice_ReadConfig.c)
 * Callees:
 *     PciExternalReadDeviceConfig @ 0x1C00016C0 (PciExternalReadDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0011190 (PciVerifierRetrieveFailureData.c)
 *     PciReadRomImage @ 0x1C006AB24 (PciReadRomImage.c)
 */

__int64 __fastcall PciReadDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v11; // ebx
  _DWORD *FailureData; // rax
  unsigned int v13; // r10d
  int DeviceConfig; // ecx

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v11 = 0;
  if ( !a3 )
  {
LABEL_8:
    DeviceConfig = PciExternalReadDeviceConfig(a1, a2, a4, a5, a6);
    if ( DeviceConfig >= 0 )
      v11 = a6;
    *a7 = v11;
    return (unsigned int)DeviceConfig;
  }
  if ( a3 != 1382638416 )
  {
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, v13, (unsigned int)FailureData[1]);
    goto LABEL_8;
  }
  *a7 = a6;
  return (unsigned int)PciReadRomImage(a1, a2, (_DWORD)a4, (_DWORD)a4, (__int64)a7);
}
