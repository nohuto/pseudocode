/*
 * XREFs of IppFindLocalAddress @ 0x1C007C700
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C007C5E0 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0090D24 (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015D0B0 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C007C760 (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C007C8AC (IppCanonicalizeScopeId.c)
 */

__int64 __fastcall IppFindLocalAddress(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // rdx
  __int64 v7; // r10
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( !*a2 )
  {
    v5 = a2[2];
    if ( v5 )
    {
      v8 = *((_DWORD *)a2 + 2);
      if ( (unsigned __int8)IppCanonicalizeScopeId(a1, v5, &v8) )
        return IppFindAddressInScope(a1, v8, a2[2]);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(v2 + 24) == 1 && *(int *)(v2 + 104) < 3 )
    return 0LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
  return v7;
}
