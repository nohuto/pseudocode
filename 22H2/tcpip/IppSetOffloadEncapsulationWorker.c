/*
 * XREFs of IppSetOffloadEncapsulationWorker @ 0x1C0152AC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C01529DC (IppSetOffloadEncapsulationAtPassive.c)
 */

void __fastcall IppSetOffloadEncapsulationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v3; // rdi

  v3 = Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppSetOffloadEncapsulationAtPassive((__int64)v3);
  IppDereferenceInterface(v3);
}
