/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x1C000B8D0
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C00016C0 (PciExternalReadDeviceConfig.c)
 *     PciAdjustPmeEnable @ 0x1C00028C0 (PciAdjustPmeEnable.c)
 *     PciGetPmeInformation @ 0x1C00037CC (PciGetPmeInformation.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000C770 (PciExternalWriteDeviceConfig.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0046EF0 (PciRoutingInterface_UpdateInterruptLine.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = *(_DWORD *)(a1 + 1148) == 3
        && *(_DWORD *)(a1 + 1096) == 4
        && ((v2 = *(_QWORD *)(a1 + 144), *(_QWORD *)(v2 + 144))
          ? (LOBYTE(v2) = ~(*(_QWORD *)(v2 + 728) >> 8))
          : (v2 = *(_QWORD *)(a1 + 1400) >> 29),
            (v2 & 1) != 0)
        || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x40000000) != 0;
  return result;
}
