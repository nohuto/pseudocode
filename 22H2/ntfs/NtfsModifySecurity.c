/*
 * XREFs of NtfsModifySecurity @ 0x1C0104B54
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C01046B0 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C000E4D4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsMoveQuotaOwner @ 0x1C0104FE0 (NtfsMoveQuotaOwner.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0130950 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015E5AC (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C016F8F0 (NtfsGrowStandardInformation.c)
 *     TxfModifySecurity @ 0x1C017CBC4 (TxfModifySecurity.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02368D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C023FBB0 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PVOID v8; // r14
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *v10; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  unsigned __int32 v12; // esi
  ULONG v13; // r12d
  __int64 v14; // r14
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // rax
  __int64 Scb; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // esi
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-118h] BYREF
  int v24; // [rsp+58h] [rbp-110h]
  int v25; // [rsp+5Ch] [rbp-10Ch]
  volatile signed __int32 *v26; // [rsp+60h] [rbp-108h] BYREF
  __int64 v27; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-F0h]
  _QWORD v30[2]; // [rsp+80h] [rbp-E8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-A8h]
  _QWORD v34[19]; // [rsp+D0h] [rbp-98h] BYREF
  char v36; // [rsp+188h] [rbp+20h] BYREF

  v27 = 0LL;
  v25 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v36 = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  v10 = *(volatile signed __int32 **)(a3 + 208);
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v10 = *v9;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v10 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &ModificationDescriptor);
    if ( (_BYTE)ModificationDescriptor )
    {
      v22 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &v36);
      if ( v22 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags
          && (unsigned int)v22 < 0xFFFFFFED
          && v22 != -1073741802
          && (unsigned int)(v22 + 2147483643) > 1
          && v22 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 2032816LL);
        }
        NtfsRaiseStatusInternal(a1, v22, 0, 0, 2032816LL);
      }
      if ( v36 )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v12 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0, PoolType, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v12 < 0xFFFFFFED && v12 != -1073741802 && v12 + 2147483643 > 1 && v12 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 2032862LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2032862LL);
  }
  v13 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032881LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032881LL);
  }
  v14 = *(_QWORD *)(a3 + 120);
  v27 = v14;
  v15 = *(_DWORD *)(a3 + 256);
  v25 = v15;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v29 = 0LL;
    v26 = 0LL;
    v24 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v29 = NtfsCacheSharedSecurityByDescriptor(a1);
    memset(v34, 0, 0x58uLL);
    v26 = *v9;
    v16 = *(_DWORD *)(a3 + 272);
    v24 = v16;
    NtfsMoveQuotaOwner(a1);
    v17 = v29;
    *v9 = (volatile signed __int32 *)v29;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v17 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v16 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
      {
        v30[0] = 0x20000LL;
        v30[1] = &word_1C0068A2C;
        NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v34);
        Scb = NtfsCreateScb(a1, a3, 80, (unsigned int)v30, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 392) )
      TxfModifySecurity(a1, a2, a3, v15, v16, (__int64)&v32);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v19, v34);
    NtfsDereferenceSharedSecurity(&v26);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v13, 1);
    LOBYTE(v20) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v20);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v14 && v14 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v27, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return v12;
}
