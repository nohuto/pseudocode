/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C0135174
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007A120 (RscLibExIsNBLFitForCoalescing.c)
 *     Fl6tMapAddress @ 0x1C01A6FC0 (Fl6tMapAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01BEF50 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01BF1A4 (WfpIpAddressCheckAndDelete.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01BF49C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
