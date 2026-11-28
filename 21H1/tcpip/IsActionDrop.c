/*
 * XREFs of IsActionDrop @ 0x1C01216AC
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsActionDrop(int a1)
{
  return a1 != 1;
}
