/*
 * XREFs of IppGetNextAddress @ 0x1C0086834
 * Callers:
 *     IpFlcReturnNetworkAddressList @ 0x1C00865E0 (IpFlcReturnNetworkAddressList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C008EA14 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0150650 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x1C0153078 (IppInterfaceRundown.c)
 *     IppSetWolParametersWorker @ 0x1C01545F0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0155238 (IppUpdateWolForAllAddresses.c)
 *     Ipv4pProcessTimestampOption @ 0x1C018A4D4 (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018BDFC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008CAD4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v10; // rsi
  size_t v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-60h] BYREF

  v4 = *(_QWORD *)a1;
  v5 = 0;
  NewIrql[0] = 0;
  v10 = 0LL;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 98, NewIrql);
  memset(v16, 0, sizeof(v16));
  while ( 1 )
  {
    v12 = IppEnumerateAdaptiveTableEntry(a3, v16);
    if ( !v12 )
      break;
    v13 = v12 - 72;
    if ( (!a2 || memcmp(**(const void ***)(v13 + 16), a2, v11) > 0)
      && (!v10 || memcmp(**(const void ***)(v13 + 16), **(const void ***)(v10 + 16), v11) < 0) )
    {
      v10 = v13;
    }
  }
  if ( v10 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 32), 1);
  else
    v5 = -2147483622;
  _InterlockedDecrement(a1 + 100);
  KeLowerIrql(NewIrql[0]);
  result = v5;
  *a4 = v10;
  return result;
}
