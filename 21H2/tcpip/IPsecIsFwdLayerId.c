/*
 * XREFs of IPsecIsFwdLayerId @ 0x1C0243798
 * Callers:
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C0182FDC (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecIsFwdLayerId(__int16 a1)
{
  return ((a1 - 8) & 0xFFFD) == 0;
}
