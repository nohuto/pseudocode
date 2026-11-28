/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C01AF33C
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C016E160 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016E870 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AED84 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AEF94 (InternalGetIpInterfaceEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax
  NET_IFINDEX v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = InterfaceIndex;
  if ( !InterfaceLuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 2LL, &v4, 4, 2, InterfaceLuid, 8, 0);
  if ( result < 0 )
    InterfaceLuid->Value = 0LL;
  return result;
}
