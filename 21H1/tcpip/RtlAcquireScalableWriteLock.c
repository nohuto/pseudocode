/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C007CC40
 * Callers:
 *     IpNlpQueryPathInformation @ 0x1C0029A90 (IpNlpQueryPathInformation.c)
 *     IpNlpSetPathInfo @ 0x1C0030680 (IpNlpSetPathInfo.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0076910 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C007C988 (TcpUpdateFastopenKey.c)
 *     IpNlpSuspectPathReachability @ 0x1C007CAB0 (IpNlpSuspectPathReachability.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C007D1C0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0082114 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0083538 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0084620 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00860B0 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0089F00 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppValidatePath @ 0x1C008C038 (IppValidatePath.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133E38 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C01359EC (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0151000 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C0157D1C (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0158060 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C01583C0 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C015A988 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C015B4B4 (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D288 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C019480C (Ipv6pRemoveExpiredDnsEntries.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194E88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C019552C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195A10 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196C08 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B9D1C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01B9EA8 (InetDereferenceCompartmentById.c)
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
