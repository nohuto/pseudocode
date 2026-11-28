/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C023928C
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C002142C (NtfsConditionallyUpdateQuota.c)
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsMoveQuotaOwner @ 0x1C0104FE0 (NtfsMoveQuotaOwner.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C013256C (NtfsCreateAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsCreateIndex @ 0x1C0153ED0 (NtfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocationForward @ 0x1C01E93B0 (NtfsDeleteAllocationForward.c)
 *     NtfsFixupQuota @ 0x1C0236A18 (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C02382C0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C026A628 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 *     TotalUserQuotaCharge @ 0x1C004E444 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C005D8B8 (NtfsLogEvent.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtOfsFindRecord @ 0x1C0119930 (NtOfsFindRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0237500 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C0237B2C (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  PSLIST_ENTRY v14; // rax
  int Next_high; // edx
  __int64 v16; // rcx
  __int64 v17; // rdi
  bool v18; // sf
  unsigned __int64 v19; // rbx
  int v20; // edx
  ULONG v21; // eax
  unsigned __int64 v22; // rbx
  ULONG v23; // eax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-138h]
  int v26; // [rsp+50h] [rbp-108h]
  __int64 v27; // [rsp+58h] [rbp-100h] BYREF
  __int64 v28; // [rsp+60h] [rbp-F8h]
  __int128 v29; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v30; // [rsp+78h] [rbp-E0h]
  __int64 v31[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int128 v33; // [rsp+A8h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-A0h]
  __int64 v35[12]; // [rsp+D0h] [rbp-88h] BYREF

  v27 = 0LL;
  memset(v35, 0, 0x58uLL);
  v29 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  *(_OWORD *)v31 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 120);
  v10 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2757279LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757279LL);
  }
  Bcb[1] = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v35) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757310, v11, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12BELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2757310LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757310LL);
  }
  v12 = v35[0] + *(unsigned __int16 *)(v35[0] + 20);
  v27 = *(_QWORD *)(v12 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v13 = v27;
  if ( v27 < 0 )
    v13 = 0LL;
  v27 = v13;
  if ( a4 )
    NtfsChangeAttributeValue(a1, a2, 0x38u, (char *)&v27, 8u, 0, 0, 0, 0, v35);
  else
    *(_QWORD *)(v12 + 56) = v13;
  NtfsAcquireQuotaControl(a1, v9);
  v14 = NtfsAddStructToRollbackList(a1, 1858, (_SLIST_ENTRY *)v9, 1);
  Next_high = HIDWORD(v14->Next);
  if ( (Next_high & 1) == 0 )
  {
    v14[2].Next = *(_SLIST_ENTRY **)(v9 + 64);
    HIDWORD(v14->Next) = Next_high | 1;
  }
  LODWORD(v33) = 4;
  *((_QWORD *)&v33 + 1) = v9 + 4;
  *(_QWORD *)&v34 = 0LL;
  if ( (int)NtOfsFindRecord((_QWORD *)a1, *(_QWORD *)(v10 + 136), (__int64)&v33, (__int64)&v29, (__int64)v31, v9 + 16) >= 0
    && (unsigned int)v30 >= 0x38
    && (v16 = *((_QWORD *)&v30 + 1), 4 * *(unsigned __int8 *)(*((_QWORD *)&v30 + 1) + 49LL) + 56 == (_DWORD)v30) )
  {
    v17 = v9 + 56;
    v28 = v9 + 56;
    *(_OWORD *)(v9 + 56) = **((_OWORD **)&v30 + 1);
    *(_OWORD *)(v9 + 72) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(v9 + 88) = *(_OWORD *)(v16 + 32);
    v18 = *a3 + *(_QWORD *)(v9 + 64) < 0;
    *(_QWORD *)(v9 + 64) += *a3;
    if ( v18 )
      *(_QWORD *)(v9 + 64) = 0LL;
    v26 = 16;
    if ( *(_BYTE *)(a1 + 28) == 18 )
    {
      v17 = v28;
      *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
      v26 = 24;
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v10, v17, v9) > *(_QWORD *)(v17 + 32)
        && TotalUserQuotaCharge(v10, v17, v9) >= *(_QWORD *)(v17 + 32) + (unsigned __int64)*(unsigned int *)(v10 + 356) )
      {
        v19 = MEMORY[0xFFFFF78000000014];
        v17 = v28;
        *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
        v20 = *(_DWORD *)(v10 + 4512);
        if ( (v20 & 0x100) == 0
          || (*(_DWORD *)(v17 + 4) & 2) != 0 && v19 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v17 + 40) )
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v10 + 4696) != *(_DWORD *)(v9 + 4) )
          {
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757510LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757510LL);
          }
        }
        else
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v10 + 4696) != *(_DWORD *)(v9 + 4) )
          {
            NtfsPostUserLimit(a1, v10, v9);
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757474LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757474LL);
          }
          v21 = RtlLengthSid((PSID)(*((_QWORD *)&v30 + 1) + 48LL));
          if ( NtfsLogEvent(a1, *((unsigned __int16 **)&v30 + 1), v21 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v17 + 40) = v19;
            *(_DWORD *)(v17 + 4) |= 2u;
            v26 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v10, v17, v9) > *(_QWORD *)(v17 + 24) )
      {
        v22 = MEMORY[0xFFFFF78000000014];
        v17 = v28;
        *(_QWORD *)(v28 + 16) = MEMORY[0xFFFFF78000000014];
        if ( v22 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v17 + 40) )
        {
          if ( (*(_DWORD *)(v10 + 4512) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid((PSID)(*((_QWORD *)&v30 + 1) + 48LL));
            if ( NtfsLogEvent(a1, *((unsigned __int16 **)&v30 + 1), v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v17 + 40) = v22;
              v26 = 48;
            }
          }
          *(_DWORD *)(v17 + 4) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v17 + 4) &= ~4u;
    *((_QWORD *)&v29 + 1) = v9 + 4;
    *((_QWORD *)&v30 + 1) = v17;
    LODWORD(v30) = v26;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v10 + 136), v25, v9 + 16, (__int64)v31);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
  }
  NtfsCleanupAttributeContext(v24, v35);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
}
