/*
 * XREFs of LwIOWorker @ 0x1C012AB90
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C012AE04 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
