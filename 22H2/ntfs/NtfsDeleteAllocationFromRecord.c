/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C0143940
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  PSLIST_ENTRY v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r9d
  unsigned __int64 v15; // rcx
  __int128 v16; // [rsp+58h] [rbp-50h] BYREF
  char v17; // [rsp+B8h] [rbp+10h] BYREF
  PSLIST_ENTRY v18; // [rsp+C0h] [rbp+18h]
  char v19; // [rsp+C8h] [rbp+20h]

  v19 = a4;
  v16 = 0LL;
  v17 = 0;
  v8 = 0;
  v9 = *a3;
  LOWORD(v16) = 2 * *(unsigned __int8 *)(*a3 + 9);
  WORD1(v16) = v16;
  *((_QWORD *)&v16 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (const void **)&v16, 0, 0LL, &v17);
  v12 = (__int64)v11;
  v18 = v11;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203460LL);
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v17
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 112LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, v12, 1, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v15 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v15 < a3[8] )
    {
      if ( *(_QWORD *)(v15 + 8) )
        v8 = 1;
    }
  }
  NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, a5, v19);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v13, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v12 + 168),
            (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
            *(_DWORD *)(v12 + 240),
            (PCUNICODE_STRING)(v12 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203558, v14, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B26LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203558LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203558LL);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 168), 0);
}
