/*
 * XREFs of PciDeviceEnableAtomics @ 0x1C0005630
 * Callers:
 *     PciDeviceStartWorker @ 0x1C00430B0 (PciDeviceStartWorker.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x1C0005680 (PciDeviceQueryAtomics.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceEnableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+38h] [rbp+10h] BYREF
  __int16 v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v4 = 0;
  v3 = 0;
  result = PciDeviceQueryAtomics(a1, &v3);
  if ( (int)result >= 0 )
  {
    if ( v3 && (PciReadDeviceConfig(v1, &v5, 4LL, 2LL), (v5 & 4) != 0) )
    {
      PciReadDeviceConfig(v1, &v4, (unsigned int)*(unsigned __int8 *)(v1 + 60) + 40, 2LL);
      v4 |= 0x40u;
      PciWriteDeviceConfig(v1, &v4, (unsigned int)*(unsigned __int8 *)(v1 + 60) + 40, 2LL);
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
