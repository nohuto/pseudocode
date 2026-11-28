/*
 * XREFs of FlpNdisRequest @ 0x1C008F5BC
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C0081280 (FlpRemoveWolPattern.c)
 *     FlpQueryOid @ 0x1C0089998 (FlpQueryOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C008A064 (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C0099A90 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C019E7D0 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F150 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019F35C (FlpAddWolForTcpSyn.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019F518 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C01A0048 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0730 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0CF4 (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2964 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01A4070 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5830 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5A30 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A5D70 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A5E20 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7114 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7304 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008F66C (FlpNdisRequestUnderReference.c)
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
