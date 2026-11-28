/*
 * XREFs of IppGetScopeId @ 0x1C0031AEC
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C00309B8 (IppValidatePathUnderLock.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091E60 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0099EF4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C00A2F64 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F3DC (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F2C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F950 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B7B4 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BABC (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C940 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D338 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196CD8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(__int64 a1, __int64 a2)
{
  char v3; // al
  int InterfaceScopeZoneInline; // eax
  int v5; // r8d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF);
  return v5 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
