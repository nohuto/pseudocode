/*
 * XREFs of NtfsQuerySecurity @ 0x1C00E1A38
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1700 (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReferenceSharedSecurity @ 0x1C00438B8 (NtfsReferenceSharedSecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  int v8; // ebx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  __int64 v12; // r8
  unsigned __int32 v13; // ebx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  ObjectsSecurityDescriptor = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 36) )
    {
      v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( (_DWORD)v12 )
      {
        v9 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), v12);
        v16 = v9;
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(v8);
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v9 = *(volatile signed __int32 **)(a3 + 208);
    v16 = v9;
    NtfsReferenceSharedSecurity(v9);
    ExReleasePushLockEx(a3 + 216, 0LL);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
  }
  v13 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
    NtfsDereferenceSharedSecurity(&v16);
  return v13;
}
