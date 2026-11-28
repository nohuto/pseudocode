/*
 * XREFs of IppGetRouteFromPath @ 0x1C01587C4
 * Callers:
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017904C (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 */

__int64 __fastcall IppGetRouteFromPath(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v7 = 0;
  v6 = 0;
  v3 = **(_QWORD **)(v1 + 8);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v3 + 768), &v7, &v6);
  v4 = a1[20];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
  RtlReleaseScalableReadLock(v3 + 768, v7, v6);
  return v4;
}
