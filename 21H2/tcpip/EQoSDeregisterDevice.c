/*
 * XREFs of EQoSDeregisterDevice @ 0x1C01418EC
 * Callers:
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeregisterDevice(_DEVICE_OBJECT *a1)
{
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(a1);
    EQoSDeviceObject = 0LL;
  }
}
