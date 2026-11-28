/*
 * XREFs of HIDSM_WaitingForPDOsToPowerOff @ 0x1C00207A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C001E724 (HidpFdoSendDxIrpsToAllPDOs.c)
 */

__int64 __fastcall HIDSM_WaitingForPDOsToPowerOff(__int64 a1)
{
  HidpFdoSendDxIrpsToAllPDOs(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
