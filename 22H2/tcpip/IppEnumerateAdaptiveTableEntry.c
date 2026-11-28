/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C00962A4
 * Callers:
 *     IppTimeout @ 0x1C0032DE0 (IppTimeout.c)
 *     IppDisconnectInterface @ 0x1C008B7E0 (IppDisconnectInterface.c)
 *     IppUpdateZoneIndices @ 0x1C008C3E8 (IppUpdateZoneIndices.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008CF34 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C008D0D4 (IppReconnectAddresses.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008DA74 (IppStopLinkLocalAddressConfiguration.c)
 *     IppGetNextAddress @ 0x1C008FE84 (IppGetNextAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C009621C (IppFindLinkLocalUnicastAddress.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A22A8 (IppGetAllUnicastAddressesOnHost.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0151F80 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C015EF5C (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C01641E4 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01656BC (IppUnAddressInterfaceUnderLock.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016DA50 (IpIpsProviderQueryAddressInformation.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0172ED4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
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
