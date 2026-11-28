/*
 * XREFs of PciIsDeviceFpbRaw @ 0x1C000D4A0
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004CBA8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0007080 (PciFindCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceFpbRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  KIRQL v4; // [rsp+20h] [rbp-18h]
  unsigned int v5; // [rsp+28h] [rbp-10h]

  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 21, v4, v5) != 0;
}
