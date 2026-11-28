/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C01626E4
 * Callers:
 *     IppNeighborTimeout @ 0x1C002E514 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0075040 (IpNlpConfirmForwardReachability.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C012C330 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 *__fastcall IppNotifyNeighborResolution(__int64 a1)
{
  _OWORD *PoolWithTag; // rax
  __int64 v3; // r8
  __int64 *result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
    *((_QWORD *)PoolWithTag + 1) = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    *((_QWORD *)PoolWithTag + 2) = a1;
    result = (__int64 *)NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, PoolWithTag);
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"neighbor resolution work item (IPNG)");
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
  return result;
}
