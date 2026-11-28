/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C018FBF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C01650AC (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166FCC (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016DB00 (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C0174D8C (IppResetAllMulticastGroups.c)
 */

void **__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in4addr_allnodesonlink);
  if ( (a1[408] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(a1);
    a1[408] |= 2u;
  }
  if ( (a1[409] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1);
  return IppResetAllMulticastGroups((__int64)a1);
}
