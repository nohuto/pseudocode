/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x1C0130AE0
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0130950 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015E5AC (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C015BF3C (NtfsSecurityDescriptorFlags.c)
 */

volatile signed __int32 *__fastcall GetSharedSecurityFromDescriptorUnsafe(__int64 a1, void *a2, ULONG a3, char a4)
{
  ULONG v5; // edi
  ULONG v7; // eax
  int v8; // ebx
  _DWORD *i; // rcx
  volatile signed __int32 *v10; // rsi
  char *PoolWithTag; // rax
  ULONG v12; // eax
  _DWORD *j; // rcx
  __int64 v14; // rdi
  PSECURITY_DESCRIPTOR NewSecurityDescriptor; // [rsp+30h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp+10h] BYREF
  ULONG NewSecurityDescriptorLength; // [rsp+70h] [rbp+18h] BYREF

  SecurityDescriptor = a2;
  v5 = a3;
  if ( !a3 || !SeValidSecurityDescriptor(a3, a2) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225593LL, 2035396LL);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2035396LL);
    }
    v5 = Length;
    SecurityDescriptor = ::SecurityDescriptor;
    if ( !SeValidSecurityDescriptor(Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2035406LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2035406LL);
    }
  }
  v7 = v5 >> 2;
  v8 = 0;
  for ( i = SecurityDescriptor; v7; --v7 )
    v8 = *i++ + __ROL4__(v8, 3);
  v10 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 96) + 8LL * (v8 & 0x7F) + 3480);
  if ( v10
    && *((_DWORD *)v10 + 2) == v8
    && *((unsigned int *)v10 + 6) - 20LL == v5
    && !memcmp((const void *)(v10 + 7), SecurityDescriptor, v5) )
  {
    if ( _InterlockedIncrement(v10) <= 1 )
      __fastfail(0xEu);
    return v10;
  }
  if ( v5 >= 0xFFFFFFE4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2035434LL);
    ExRaiseStatus(-1073741437);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v5 + 28, 0x5346744Eu);
  NewSecurityDescriptorLength = v5;
  v10 = (volatile signed __int32 *)PoolWithTag;
  NewSecurityDescriptor = PoolWithTag + 28;
  if ( !RtlNormalizeSecurityDescriptor(&SecurityDescriptor, v5, &NewSecurityDescriptor, &NewSecurityDescriptorLength, 0) )
    goto LABEL_21;
  v8 = 0;
  v12 = NewSecurityDescriptorLength >> 2;
  for ( j = NewSecurityDescriptor; v12; --v12 )
    v8 = *j++ + __ROL4__(v8, 3);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * (v8 & 0x7F) + 3480);
  if ( !v14
    || *(_DWORD *)(v14 + 8) != v8
    || *(unsigned int *)(v14 + 24) - 20LL != NewSecurityDescriptorLength
    || memcmp((const void *)(v14 + 28), NewSecurityDescriptor, NewSecurityDescriptorLength) )
  {
LABEL_21:
    *v10 = 1;
    *((_DWORD *)v10 + 1) = NtfsSecurityDescriptorFlags(NewSecurityDescriptor);
    *((_DWORD *)v10 + 3) = 0;
    *((_DWORD *)v10 + 2) = v8;
    *((_QWORD *)v10 + 2) = -1LL;
    *((_DWORD *)v10 + 6) = NewSecurityDescriptorLength + 20;
    return v10;
  }
  ExFreePoolWithTag((PVOID)v10, 0);
  if ( _InterlockedIncrement((volatile signed __int32 *)v14) <= 1 )
    __fastfail(0xEu);
  return (volatile signed __int32 *)v14;
}
