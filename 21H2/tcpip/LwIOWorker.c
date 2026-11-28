/*
 * XREFs of LwIOWorker @ 0x1C012C3F0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C012C664 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
