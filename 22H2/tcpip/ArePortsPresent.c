/*
 * XREFs of ArePortsPresent @ 0x1C0127E08
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C0128BDC (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0128C64 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C01290B8 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C01291B8 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
