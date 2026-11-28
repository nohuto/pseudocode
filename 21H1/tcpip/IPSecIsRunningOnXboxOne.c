/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C0186314
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C024D9B8 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C024DC00 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
