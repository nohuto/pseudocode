/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C0136D84
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072010 (RscLibExIsNBLFitForCoalescing.c)
 *     Fl6tMapAddress @ 0x1C01A8940 (Fl6tMapAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C0630 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01C0884 (WfpIpAddressCheckAndDelete.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0B7C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
