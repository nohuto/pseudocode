/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C01AD89C
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C016C8F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016D000 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AD2E4 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AD4F4 (InternalGetIpInterfaceEntry.c)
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
