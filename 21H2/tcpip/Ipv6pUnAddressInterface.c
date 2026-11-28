/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C0199390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166F2C (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016D93C (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C0174C1C (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0199108 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

void **__fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 36LL);
  if ( (v2 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 152LL))(a1);
    *(_BYTE *)(a1 + 408) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
