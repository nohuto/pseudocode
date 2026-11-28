/*
 * XREFs of PciGetHardwarePowerState @ 0x1C001111C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciGetHardwarePowerState(__int64 a1)
{
  unsigned int v1; // r8d
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 51) + 4;
  v3 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, v1, 2u);
  return (v3 & 3u) + 1;
}
