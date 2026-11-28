/*
 * XREFs of AleProxiedEndpointReferenceEndpoint @ 0x1C0130C40
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall AleProxiedEndpointReferenceEndpoint(__int64 a1)
{
  return WfpAleIncrementWaitRefEx(a1 + 104, 1);
}
