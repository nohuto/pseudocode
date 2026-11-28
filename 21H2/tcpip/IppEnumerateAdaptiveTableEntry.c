/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C0098154
 * Callers:
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 *     IppDisconnectInterface @ 0x1C008D69C (IppDisconnectInterface.c)
 *     IppUpdateZoneIndices @ 0x1C008E298 (IppUpdateZoneIndices.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008EDE4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C008EF84 (IppReconnectAddresses.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008F924 (IppStopLinkLocalAddressConfiguration.c)
 *     IppGetNextAddress @ 0x1C0091D34 (IppGetNextAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00980CC (IppFindLinkLocalUnicastAddress.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A432C (IppGetAllUnicastAddressesOnHost.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01537F0 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C01607CC (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0165A54 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166F2C (IppUnAddressInterfaceUnderLock.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F2C0 (IpIpsProviderQueryAddressInformation.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174744 (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetAllMulticastGroups @ 0x1C0174C1C (IppResetAllMulticastGroups.c)
 * Callees:
 *     memmove @ 0x1C00AA780 (memmove.c)
 */

void **__fastcall IppEnumerateAdaptiveTableEntry(void **a1, ULONG *a2)
{
  void **v3; // rbx
  PVOID *RestartKey; // rdx
  void **v5; // rax
  void *v6; // r8
  void **result; // rax
  void **v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // ebp
  void **v11; // rsi

  v3 = 0LL;
  RestartKey = (PVOID *)(a2 + 2);
  if ( a1[1] )
  {
    v5 = (void **)*RestartKey;
    if ( !*RestartKey )
      v5 = (void **)*a1;
    v6 = 0LL;
    if ( v5 != a1 )
    {
      v6 = *v5;
      v3 = v5;
    }
    *RestartKey = v6;
    return v3;
  }
  else
  {
    v8 = (void **)*a1;
    v9 = *((unsigned int *)v8 + 20);
    v10 = *((_DWORD *)v8 + 22);
    result = (void **)RtlEnumerateGenericTableLikeADirectory(
                        (PRTL_AVL_TABLE)v8,
                        0LL,
                        0LL,
                        1u,
                        RestartKey,
                        a2,
                        (char *)a2 - v9 + 16);
    v11 = result;
    if ( result )
    {
      memmove(a2 + 4, (char *)result + v9, v10);
      return v11 - 4;
    }
  }
  return result;
}
