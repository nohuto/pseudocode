/*
 * XREFs of EQoSDeregisterDevice @ 0x1C01400AC
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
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
