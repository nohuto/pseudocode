/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C004BFFC
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     IpNlpQueryPathInformation @ 0x1C002B8A0 (IpNlpQueryPathInformation.c)
 *     IpNlpSetPathInfo @ 0x1C00325D0 (IpNlpSetPathInfo.c)
 *     IpNlpSuspectPathReachability @ 0x1C004B330 (IpNlpSuspectPathReachability.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C007FA00 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0085410 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C008763C (TcpUpdateFastopenKey.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008B56C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008CB88 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008DC70 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F700 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093578 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppValidatePath @ 0x1C00957F8 (IppValidatePath.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013220C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0133DDC (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F520 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C01562BC (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0156600 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C0156960 (IppGarbageCollectRoutes.c)
 *     IppUninitializePathSet @ 0x1C0158F58 (IppUninitializePathSet.c)
 *     IppValidatePaths @ 0x1C0159A84 (IppValidatePaths.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018B8B8 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01934A8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0193B4C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0194040 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0195258 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B863C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01B87C8 (InetDereferenceCompartmentById.c)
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
