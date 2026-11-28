/*
 * XREFs of PciUnconfigureTraditionalMemoryWindows @ 0x1C0026AC0
 * Callers:
 *     PciBus_S0D0 @ 0x1C0019680 (PciBus_S0D0.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x1C00632F4 (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall PciUnconfigureTraditionalMemoryWindows(__int64 a1)
{
  unsigned __int8 v3[88]; // [rsp+20h] [rbp-58h] BYREF

  memset(v3, 0, 0x48uLL);
  return PciWriteDeviceConfig(a1, &v3[32], 0x20u, 0x10u);
}
