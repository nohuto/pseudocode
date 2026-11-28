/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0088AEC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppDadComplete @ 0x1C008E864 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C008F138 (IppRestartDad.c)
 *     IppStartRouterDiscovery @ 0x1C008FA44 (IppStartRouterDiscovery.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C00900F0 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppDadFailed @ 0x1C0164854 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166184 (IppRemoveLocalAddressUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016D93C (IppStopRouterDiscovery.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 */

_OWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  _OWORD *result; // rax
  _OWORD *v10; // r10

  result = (_OWORD *)NetioNcmFastCheckIsAoAcCapable(a1, a2);
  if ( (_BYTE)result )
  {
    result = *(_OWORD **)(a1 + 48);
    if ( *((_DWORD *)result + 5) != 131 )
    {
      result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v10 = result;
      if ( result )
      {
        *result = 0LL;
        result[1] = 0LL;
        result[2] = 0LL;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 152), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *((_DWORD *)v10 + 8) = a5;
        *((_QWORD *)v10 + 2) = a1;
        *((_QWORD *)v10 + 1) = IppActiveReferenceWorker;
        *((_BYTE *)v10 + 24) = a3;
        *((_DWORD *)v10 + 7) = a4;
        *((_QWORD *)v10 + 5) = a2;
        return (_OWORD *)NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
