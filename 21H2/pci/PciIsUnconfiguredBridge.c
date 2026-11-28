/*
 * XREFs of PciIsUnconfiguredBridge @ 0x1C000D674
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004EF28 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C0008778 (PciReadBusNumsRaw.c)
 */

bool __fastcall PciIsUnconfiguredBridge(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v5[23]; // [rsp+31h] [rbp-17h] BYREF
  char v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v4 = 0;
  v5[0] = 0;
  PciReadBusNumsRaw(a1, a2, a3, (__int64)&v6, (__int64)&v4, (__int64)v5);
  return !v4 && !v6 && !v5[0];
}
