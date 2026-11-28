/*
 * XREFs of IppGetScopeId @ 0x1C006C4B4
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C006B748 (IppValidatePathUnderLock.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0086960 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008E7D4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C0096BF4 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F550 (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F450 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016FAE0 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175250 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B704 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BA0C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C890 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D288 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196280 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196C08 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C007D740 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r9
  int InterfaceScopeZoneInline; // eax
  int v6; // r8d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 152LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF, (unsigned int)(v3 << 28), v4);
  return v6 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
