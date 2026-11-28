/*
 * XREFs of TxfSecureMetadata @ 0x1C0030204
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C018E2A8 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0120900 (NtfsCacheSharedSecurityByDescriptor.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  char v5; // r15
  volatile signed __int32 *SubjectContext; // r12
  ULONG v7; // eax
  unsigned __int8 *PoolWithTag; // rbx
  ULONG v9; // eax
  unsigned __int8 *v10; // r14
  ACL *v11; // r14
  PSID v12; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v14; // rax
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+48h] [rbp-B0h] BYREF
  PSID P; // [rsp+50h] [rbp-A8h]
  int v17; // [rsp+58h] [rbp-A0h]
  PSID Sid; // [rsp+60h] [rbp-98h]
  volatile signed __int32 *v19[2]; // [rsp+68h] [rbp-90h] BYREF
  ACL *v20; // [rsp+78h] [rbp-80h]
  volatile signed __int32 *v21; // [rsp+80h] [rbp-78h]
  __int64 v22; // [rsp+88h] [rbp-70h]
  _BYTE SecurityDescriptor[32]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-48h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B8h] [rbp-40h] BYREF

  v22 = a2;
  v20 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v17 = 0;
  v5 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v24 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (volatile signed __int32 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
  v19[1] = SubjectContext;
  SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
  v7 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x3066744Eu);
  P = PoolWithTag;
  RtlInitializeSid(PoolWithTag, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v9 = RtlLengthRequiredSid(1u);
  v10 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x3066744Eu);
  Sid = v10;
  RtlInitializeSid(v10, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v10, 0) = 18;
  LODWORD(PoolWithTag) = 4 * (PoolWithTag[1] + v10[1]) + 56;
  v11 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)PoolWithTag, 0x3066744Eu);
  v20 = v11;
  if ( RtlCreateAcl(v11, (ULONG)PoolWithTag, 2u) < 0 )
  {
LABEL_9:
    v12 = P;
    goto LABEL_10;
  }
  v12 = P;
  if ( RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x80000000, P) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(
           0LL,
           SecurityDescriptor,
           &NewDescriptor,
           0,
           (PSECURITY_SUBJECT_CONTEXT)SubjectContext,
           GenericMapping,
           PoolType) < 0 )
    {
      NewDescriptor = 0LL;
      goto LABEL_10;
    }
    RtlLengthSecurityDescriptor(NewDescriptor);
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v5 = 1;
    v4 = *(volatile signed __int32 **)(a2 + 208);
    v21 = v4;
    v17 = *(_DWORD *)(a2 + 280);
    *(_QWORD *)(a2 + 208) = 0LL;
    v14 = NtfsCacheSharedSecurityByDescriptor(a1);
    *(_QWORD *)(a2 + 208) = v14;
    *(_DWORD *)(a2 + 280) = *(_DWORD *)(v14 + 12);
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    goto LABEL_9;
  }
LABEL_10:
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag((PVOID)SubjectContext, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(Sid, 0);
  if ( v4 )
  {
    v19[0] = v4;
    NtfsDereferenceSharedSecurity(v19);
  }
  if ( v5 )
    ExReleasePushLockEx(a2 + 216, 0LL);
}
