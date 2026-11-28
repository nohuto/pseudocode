/*
 * XREFs of NtfsQuerySecurity @ 0x1C00E2548
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2210 (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C000E4D4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C98 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  __int64 v12; // rax
  unsigned __int32 v13; // ebx
  int v15; // r8d
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp+10h] BYREF

  ObjectsSecurityDescriptor = 0LL;
  v9 = 0LL;
  v17 = 0LL;
  v10 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 36) )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( v15 )
      {
        v9 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), v15);
        v17 = v9;
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    v12 = *(_QWORD *)(a3 + 208);
    if ( !v12 )
    {
      NtfsLoadSecurityDescriptor(a1, a3);
      v12 = *(_QWORD *)(a3 + 208);
    }
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v12 + 28);
  }
  v13 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
    NtfsDereferenceSharedSecurity(&v17);
  return v13;
}
