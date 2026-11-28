/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C009C3B4
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C009C374 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C012F140 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01334EC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0137130 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0137910 (WfpAlePendOperation.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C0C80 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     IppFindLocalAddress @ 0x1C00366B4 (IppFindLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 */

int *__fastcall IppInspectReferenceLocalAddress(int a1, unsigned int a2, __int64 *a3)
{
  int *result; // rax
  char *v6; // rcx
  int *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *a3 )
    return (int *)CarAcquireCacheAwareReference(*(_QWORD *)(*a3 + 32), 1);
  v6 = Ipv4Global;
  if ( a1 )
    v6 = Ipv6Global;
  result = (int *)IppFindCompartmentById((__int64)v6, a2);
  v7 = result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = (int *)IppDereferenceCompartment(v7);
    if ( LocalAddress )
      *a3 = LocalAddress;
  }
  return result;
}
