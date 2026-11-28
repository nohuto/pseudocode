/*
 * XREFs of WfpShutdownFastRWLockModule @ 0x1C014D080
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
    NdisFreeGenericObject(gNdisGenericObject);
}
