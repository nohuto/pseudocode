/*
 * XREFs of Ipv4AddressType @ 0x1C007C3C0
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007A120 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6AddressType @ 0x1C007E030 (Ipv6AddressType.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080CA0 (Ipv6pValidateNetBuffer.c)
 *     FlpValidateNetBufferListChain @ 0x1C00884B0 (FlpValidateNetBufferListChain.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A14C8 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C01359A4 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01374C0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppValidateGlobalRwParameters @ 0x1C014CE8C (IppValidateGlobalRwParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0151010 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C016EDB8 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     Ipv4pHandleRedirect @ 0x1C018AA34 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01A554C (IN6_SET_ISATAP_IDENTIFIER.c)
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
