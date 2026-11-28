/*
 * XREFs of PciDisableBridgeARIRaw @ 0x1C001B9D0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0045960 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0007080 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0008800 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C000E950 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciDisableBridgeARIRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // edi
  KIRQL v8; // [rsp+20h] [rbp-18h]
  unsigned int v9; // [rsp+28h] [rbp-10h]
  __int16 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v6 = PciFindCapOffsetRaw(a1, a2, a3, 16, v8, v9) + 40;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v10, v6, 2);
  v10 &= ~0x20u;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&v10, v6, 2u);
}
