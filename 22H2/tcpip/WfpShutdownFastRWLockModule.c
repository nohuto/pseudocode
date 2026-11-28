/*
 * XREFs of WfpShutdownFastRWLockModule @ 0x1C014B810
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
    NdisFreeGenericObject(gNdisGenericObject);
}
