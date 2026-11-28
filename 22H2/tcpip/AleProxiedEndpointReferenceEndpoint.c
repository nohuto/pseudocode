/*
 * XREFs of AleProxiedEndpointReferenceEndpoint @ 0x1C012F110
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall AleProxiedEndpointReferenceEndpoint(__int64 a1)
{
  return WfpAleIncrementWaitRefEx(a1 + 104, 1);
}
