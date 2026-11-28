/*
 * XREFs of ArePortsPresent @ 0x1C0129878
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C012A64C (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C012A6D4 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C012AB28 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C012AC28 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
