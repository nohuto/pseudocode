/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C001F0DC
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     IpNlpSuspectPathReachability @ 0x1C001E410 (IpNlpSuspectPathReachability.c)
 *     IpNlpQueryPathInformation @ 0x1C003C750 (IpNlpQueryPathInformation.c)
 *     IpNlpSetPathInfo @ 0x1C00433E0 (IpNlpSetPathInfo.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0080CC0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0086A10 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C0088B8C (TcpUpdateFastopenKey.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008D428 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008EA38 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008FB20 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00915B0 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0095428 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppValidatePath @ 0x1C00976A8 (IppValidatePath.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133B0C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C013573C (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150D90 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C0157B2C (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0157E70 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C01581D0 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C015A7C8 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C015B2F4 (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D338 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194F28 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01955CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195AC0 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196CD8 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01BA3C0 (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01BA54C (InetDereferenceCompartmentById.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
