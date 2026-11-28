/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C001ACF4
 * Callers:
 *     PciSetConsoleState @ 0x1C003E29C (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C0043E10 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0);
}
