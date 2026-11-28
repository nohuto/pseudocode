/*
 * XREFs of LwIOWorker @ 0x1C012C650
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C012C8C4 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
