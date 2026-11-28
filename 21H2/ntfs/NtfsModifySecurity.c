/*
 * XREFs of NtfsModifySecurity @ 0x1C013CD24
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0120900 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0160F7C (NtfsSetFcbSecurityFromDescriptor.c)
 *     TxfModifySecurity @ 0x1C01745C4 (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0244430 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PSECURITY_DESCRIPTOR v8; // r14
  volatile signed __int32 **v9; // r12
  volatile signed __int32 *v10; // rax
  int v11; // ebx
  GENERIC_MAPPING *GenericMapping; // rax
  unsigned __int32 v13; // r14d
  ULONG v14; // r13d
  __int64 v15; // r15
  int v16; // ebx
  int v17; // r13d
  __int64 v18; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v20; // rcx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+58h] [rbp-110h] BYREF
  int v23; // [rsp+60h] [rbp-108h]
  int v24; // [rsp+64h] [rbp-104h]
  volatile signed __int32 *v25; // [rsp+68h] [rbp-100h] BYREF
  __int64 v26; // [rsp+70h] [rbp-F8h] BYREF
  PVOID P; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-E8h]
  const void *v29[2]; // [rsp+88h] [rbp-E0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-A0h]
  _QWORD v33[19]; // [rsp+D0h] [rbp-98h] BYREF
  char v35; // [rsp+188h] [rbp+20h] BYREF

  v26 = 0LL;
  v24 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v35 = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  v10 = *(volatile signed __int32 **)(a3 + 208);
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1);
    v10 = *v9;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v10 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &ModificationDescriptor);
    if ( (_BYTE)ModificationDescriptor )
    {
      v11 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &v35);
      if ( v11 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2032821LL);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 2032821LL);
      }
      if ( v35 )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v13 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0, PoolType, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v13 < 0xFFFFFFED && v13 != -1073741802 && v13 + 2147483643 > 1 && v13 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v13, 2032867LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2032867LL);
  }
  v14 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032886LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032886LL);
  }
  v15 = *(_QWORD *)(a3 + 120);
  v26 = v15;
  v16 = *(_DWORD *)(a3 + 264);
  v24 = v16;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v28 = 0LL;
    v25 = 0LL;
    v23 = 0;
    v31 = 0LL;
    v32 = 0LL;
    v28 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v14, 1);
    memset(v33, 0, 0x58uLL);
    v25 = *v9;
    v17 = *(_DWORD *)(a3 + 280);
    v23 = v17;
    ExAcquirePushLockExclusiveEx(a3 + 216, 0LL);
    NtfsMoveQuotaOwner(a1);
    v18 = v28;
    *v9 = (volatile signed __int32 *)v28;
    *(_DWORD *)(a3 + 280) = *(_DWORD *)(v18 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v17 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
      {
        v29[0] = (const void *)0x20000;
        v29[1] = &word_1C0068F00;
        NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v33);
        Scb = NtfsCreateScb(a1, a3, 80, v29, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 392) )
      TxfModifySecurity(a1, a2, a3, v16, v17, (__int64)&v31);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v20, v33);
    NtfsDereferenceSharedSecurity(&v25);
    ExReleasePushLockEx(a3 + 216, 0LL);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    ExAcquirePushLockExclusiveEx(a3 + 216, 0LL);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v14, 1);
    ExReleasePushLockEx(a3 + 216, 0LL);
    NtfsStoreSecurityDescriptor(a1, a3);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v15 && v15 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v26, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return v13;
}
