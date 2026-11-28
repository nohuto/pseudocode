/*
 * XREFs of Controller_ForwardProgressWorkItemWdmCallback @ 0x1C000A6F0
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x1C000A710 (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_ForwardProgressWorkItemWdmCallback(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  Controller_ForwardProgressWorkItemCallback(IoObject, Context, IoWorkItem);
}
