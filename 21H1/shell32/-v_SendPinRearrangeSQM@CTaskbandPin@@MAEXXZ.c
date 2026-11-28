/*
 * XREFs of ?v_SendPinRearrangeSQM@CTaskbandPin@@MAEXXZ @ 0x69BA0B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __usercall CTaskbandPin::v_SendPinRearrangeSQM(int a1@<edi>)
{
  SHTraceSQMCount(3150, (const EVENT_DESCRIPTOR *)New_Taskbar_Pinned_Items_Rearranged, a1);
}
