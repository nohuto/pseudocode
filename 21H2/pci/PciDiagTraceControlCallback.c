/*
 * XREFs of PciDiagTraceControlCallback @ 0x1C0062A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciDiagTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 && (PciSystemWideHackFlags & 0x40) != 0 )
    EtwWrite(WPP_MAIN_CB.DeviceQueue.Lock, &PCI_ETW_EVENT_ASPM_ERRATA_RUNDOWN, 0LL, 0, 0LL);
}
