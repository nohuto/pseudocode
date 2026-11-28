/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C0136AD4
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0078DB0 (RscLibExIsNBLFitForCoalescing.c)
 *     Fl6tMapAddress @ 0x1C01A8A60 (Fl6tMapAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C0C80 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01C0ED4 (WfpIpAddressCheckAndDelete.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C11CC (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
