/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C01863E4
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023C96C (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C024EA68 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C024ECB0 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
