/*
 * XREFs of InetFreePortTrackerPortWorkItem @ 0x1C00F11C0
 * Callers:
 *     <none>
 * Callees:
 *     PtClientReleasePortRange @ 0x1C01B2CCC (PtClientReleasePortRange.c)
 */

void __fastcall InetFreePortTrackerPortWorkItem(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PtClientReleasePortRange(*Context);
  IoFreeWorkItem(Context[1]);
  ExFreePoolWithTag(Context, 0x54506E49u);
}
