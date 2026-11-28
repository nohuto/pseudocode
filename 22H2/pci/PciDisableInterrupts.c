/*
 * XREFs of PciDisableInterrupts @ 0x1C0004038
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CA0 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00548C0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00602D0 (PciDevice_Stop.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x1C000C708 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011218 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[49] )
  {
    PciReadDeviceConfig(a1, &v3, 4LL, 2LL);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig(a1, &v3, 4LL, 2LL);
  }
  if ( a1[57] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[56] )
    return PciMaskMsiInterrupt(a1);
  return result;
}
