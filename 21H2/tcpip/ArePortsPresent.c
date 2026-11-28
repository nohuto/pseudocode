/*
 * XREFs of ArePortsPresent @ 0x1C0129598
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C012A380 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C012A408 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C012A868 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C012A968 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
