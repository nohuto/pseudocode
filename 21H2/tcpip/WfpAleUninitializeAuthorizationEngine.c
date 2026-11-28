/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1C0137B60
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EC58 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
