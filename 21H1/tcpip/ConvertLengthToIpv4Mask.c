/*
 * XREFs of ConvertLengthToIpv4Mask @ 0x1C01AF8F0
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018ACBC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018EA30 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertLengthToIpv4Mask(ULONG MaskLength, PULONG Mask)
{
  if ( MaskLength >= 0x21 )
  {
    *Mask = -1;
    return -1073741811;
  }
  else
  {
    *Mask = Ipv4Mask[MaskLength];
    return 0;
  }
}
