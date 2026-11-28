/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C001BBD4
 * Callers:
 *     PciSetConsoleState @ 0x1C004052C (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !*(_DWORD *)&WPP_MAIN_CB.SectorSize
      || *(_DWORD *)&WPP_MAIN_CB.SectorSize == 2 && (!*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0);
}
