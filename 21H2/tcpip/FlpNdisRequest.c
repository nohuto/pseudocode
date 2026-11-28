/*
 * XREFs of FlpNdisRequest @ 0x1C009ACDC
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C008C4B0 (FlpRemoveWolPattern.c)
 *     FlpQueryOid @ 0x1C0094EA8 (FlpQueryOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C009558C (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C00A57F0 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C019E8F0 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F264 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019F470 (FlpAddWolForTcpSyn.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019F62C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C01A015C (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0844 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0E08 (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2A84 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01A4190 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5950 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5B50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A5E90 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A5F40 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7234 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7424 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C009AD8C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
