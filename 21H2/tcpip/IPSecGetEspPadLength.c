/*
 * XREFs of IPSecGetEspPadLength @ 0x1C0245B88
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C01849AC (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IpSecGetPacketInformation @ 0x1C023BD5C (IpSecGetPacketInformation.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C0246678 (IpSecEspLsoPacketProcessing.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02535A8 (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecGetEspPadLength(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // edx

  v2 = a2;
  v3 = a1 % a2;
  if ( a1 % v2 > v2 - 2 )
    LOBYTE(v2) = 2 * v2;
  return v2 - v3 - 2;
}
