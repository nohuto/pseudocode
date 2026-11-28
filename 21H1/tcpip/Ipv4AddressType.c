/*
 * XREFs of Ipv4AddressType @ 0x1C00732B0
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072010 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6AddressType @ 0x1C0074F20 (Ipv6AddressType.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0078590 (Ipv6pValidateNetBuffer.c)
 *     FlpValidateNetBufferListChain @ 0x1C007F750 (FlpValidateNetBufferListChain.c)
 *     IppEvaluateSortInformationEx @ 0x1C00971B8 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C01375B4 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01390C0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppValidateGlobalRwParameters @ 0x1C014E968 (IppValidateGlobalRwParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152AE0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C01707A8 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     Ipv4pHandleRedirect @ 0x1C018C404 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0190220 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01A6ECC (IN6_SET_ISATAP_IDENTIFIER.c)
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE __stdcall Ipv4AddressType(const UCHAR *Address)
{
  int v1; // eax
  int v2; // ecx

  v1 = *(_DWORD *)Address;
  v2 = *(_DWORD *)Address & 0xF0;
  if ( v2 == 224 )
    return 3;
  if ( v1 == -1 )
    return 4;
  if ( !v1 )
    return 0;
  if ( (_BYTE)v1 != 0 && v2 != 240 )
    return 1;
  return 5;
}
