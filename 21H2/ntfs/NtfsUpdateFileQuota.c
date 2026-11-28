/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C023D3C8
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C0002D90 (NtfsConditionallyUpdateQuota.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateIndex @ 0x1C015AA20 (NtfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocationForward @ 0x1C01ECD20 (NtfsDeleteAllocationForward.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C023C390 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_859543864__private_IsEnabledDeviceUsage @ 0x1C0035968 (Feature_859543864__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     TotalUserQuotaCharge @ 0x1C004FB24 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C005F018 (NtfsLogEvent.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02390B8 (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C023BB88 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v9; // r13
  __int64 v10; // r15
  int *v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  PSLIST_ENTRY v15; // rax
  int Next_high; // edx
  int Record; // ebx
  __int64 v18; // rdi
  __int64 v19; // rax
  bool v20; // sf
  unsigned __int64 v21; // rbx
  int v22; // edx
  ULONG v23; // eax
  unsigned __int64 v24; // rbx
  ULONG v25; // eax
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-138h]
  int v28; // [rsp+50h] [rbp-108h]
  __int64 v29; // [rsp+58h] [rbp-100h] BYREF
  __int128 v30; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+70h] [rbp-E8h]
  __int64 v32; // [rsp+80h] [rbp-D8h]
  __int64 v33[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  int v35[4]; // [rsp+A8h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-A0h]
  __int64 v37[12]; // [rsp+D0h] [rbp-88h] BYREF

  v29 = 0LL;
  memset(v37, 0, 0x58uLL);
  v30 = 0LL;
  v31 = 0LL;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  *(_OWORD *)v33 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 120);
  v10 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2757410LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757410LL);
  }
  Bcb[1] = 0LL;
  v11 = (int *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v37) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757441, v12, v11, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A1341LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2757441LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, a2, 2757441LL);
  }
  v13 = v37[0] + *(unsigned __int16 *)(v37[0] + 20);
  v29 = *(_QWORD *)(v13 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v14 = v29;
  if ( v29 < 0 )
    v14 = 0LL;
  v29 = v14;
  if ( a4 )
    NtfsChangeAttributeValue(a1, a2, 0x38u, (char *)&v29, 8u, 0, 0, 0, 0, v37);
  else
    *(_QWORD *)(v13 + 56) = v14;
  NtfsAcquireQuotaControl(a1, v9);
  v15 = NtfsAddStructToRollbackList(a1, 1858, (_SLIST_ENTRY *)v9, 1);
  Next_high = HIDWORD(v15->Next);
  if ( (Next_high & 1) == 0 )
  {
    v15[2].Next = *(_SLIST_ENTRY **)(v9 + 64);
    HIDWORD(v15->Next) = Next_high | 1;
  }
  v35[0] = 4;
  *(_QWORD *)&v35[2] = v9 + 4;
  *(_QWORD *)&v36 = 0LL;
  Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v10 + 136), (__int64)v35, (__int64)&v30, (__int64)v33, v9 + 16);
  if ( (unsigned int)Feature_859543864__private_IsEnabledDeviceUsage() )
  {
    if ( Record < 0
      || (unsigned int)v31 < 0x38
      || 4 * *(unsigned __int8 *)(*((_QWORD *)&v31 + 1) + 49LL) + 56 != (_DWORD)v31
      || !RtlValidSid((PSID)(*((_QWORD *)&v31 + 1) + 48LL)) )
    {
LABEL_43:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
      goto LABEL_44;
    }
  }
  else if ( Record < 0
         || (unsigned int)v31 < 0x38
         || 4 * *(unsigned __int8 *)(*((_QWORD *)&v31 + 1) + 49LL) + 56 != (_DWORD)v31 )
  {
    goto LABEL_43;
  }
  v18 = v9 + 56;
  v32 = v9 + 56;
  v19 = *((_QWORD *)&v31 + 1);
  *(_OWORD *)(v9 + 56) = **((_OWORD **)&v31 + 1);
  *(_OWORD *)(v9 + 72) = *(_OWORD *)(v19 + 16);
  *(_OWORD *)(v9 + 88) = *(_OWORD *)(v19 + 32);
  v20 = *a3 + *(_QWORD *)(v9 + 64) < 0;
  *(_QWORD *)(v9 + 64) += *a3;
  if ( v20 )
    *(_QWORD *)(v9 + 64) = 0LL;
  v28 = 16;
  if ( *(_BYTE *)(a1 + 28) == 18 )
  {
    v18 = v32;
    *(_QWORD *)(v32 + 16) = MEMORY[0xFFFFF78000000014];
    v28 = 24;
  }
  if ( a5 && *a3 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge(v10, v18, v9) > *(_QWORD *)(v18 + 32)
      && TotalUserQuotaCharge(v10, v18, v9) >= *(_QWORD *)(v18 + 32) + (unsigned __int64)*(unsigned int *)(v10 + 356) )
    {
      v21 = MEMORY[0xFFFFF78000000014];
      v18 = v32;
      *(_QWORD *)(v32 + 16) = MEMORY[0xFFFFF78000000014];
      v22 = *(_DWORD *)(v10 + 4512);
      if ( (v22 & 0x100) == 0
        || (*(_DWORD *)(v18 + 4) & 2) != 0 && v21 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v18 + 40) )
      {
        if ( (v22 & 0x20) != 0 && *(_DWORD *)(v10 + 4696) != *(_DWORD *)(v9 + 4) )
        {
          NtfsAllocateDiskFullContext(a1, abs64(*a3));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757661LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757661LL);
        }
      }
      else
      {
        if ( (v22 & 0x20) != 0 && *(_DWORD *)(v10 + 4696) != *(_DWORD *)(v9 + 4) )
        {
          NtfsPostUserLimit(a1, v10, v9);
          NtfsAllocateDiskFullContext(a1, abs64(*a3));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757625LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757625LL);
        }
        v23 = RtlLengthSid((PSID)(*((_QWORD *)&v31 + 1) + 48LL));
        if ( NtfsLogEvent(a1, *((unsigned __int16 **)&v31 + 1), v23 + 48, 1, 1074004005, 0) )
        {
          *(_QWORD *)(v18 + 40) = v21;
          *(_DWORD *)(v18 + 4) |= 2u;
          v28 = 48;
        }
      }
    }
    if ( (unsigned __int64)TotalUserQuotaCharge(v10, v18, v9) > *(_QWORD *)(v18 + 24) )
    {
      v24 = MEMORY[0xFFFFF78000000014];
      v18 = v32;
      *(_QWORD *)(v32 + 16) = MEMORY[0xFFFFF78000000014];
      if ( v24 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v18 + 40) )
      {
        if ( (*(_DWORD *)(v10 + 4512) & 0x80u) != 0 )
        {
          v25 = RtlLengthSid((PSID)(*((_QWORD *)&v31 + 1) + 48LL));
          if ( NtfsLogEvent(a1, *((unsigned __int16 **)&v31 + 1), v25 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v18 + 40) = v24;
            v28 = 48;
          }
        }
        *(_DWORD *)(v18 + 4) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v18 + 4) &= ~4u;
  *((_QWORD *)&v30 + 1) = v9 + 4;
  *((_QWORD *)&v31 + 1) = v18;
  LODWORD(v31) = v28;
  LOBYTE(v27) = 0;
  NtOfsUpdateRecord(a1, *(_QWORD *)(v10 + 136), v27, v9 + 16, (__int64)v33);
LABEL_44:
  NtfsCleanupAttributeContext(v26, v37);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
}
