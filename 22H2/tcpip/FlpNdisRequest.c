/*
 * XREFs of FlpNdisRequest @ 0x1C0098E2C
 * Callers:
 *     FlpRemoveWolPattern @ 0x1C008A680 (FlpRemoveWolPattern.c)
 *     FlpQueryOid @ 0x1C0092FF8 (FlpQueryOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C00936DC (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C00A3770 (FlpSetOid.c)
 *     FlUnbindAdapter @ 0x1C019CE50 (FlUnbindAdapter.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019D7C4 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019D9D0 (FlpAddWolForTcpSyn.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019DB8C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDisableWakeup @ 0x1C019E6BC (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C019EDA4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1C019F368 (FlpOpenAdapterComplete.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A0FE4 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryObject @ 0x1C01A26F0 (FlIfProviderQueryObject.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A3EB0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A40B0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A43F0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A44A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpSetAddressWolPattern @ 0x1C01A5794 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A5984 (FlpSetArpNDOffload.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0098EDC (FlpNdisRequestUnderReference.c)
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
