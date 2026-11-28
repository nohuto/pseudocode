/*
 * XREFs of NtfsReplaceAttribute @ 0x1C0141984
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0143814 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0162790 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int64 a6)
{
  __int64 v7; // r15
  int v10; // r9d
  __int16 v11; // cx
  char v12; // r14
  PSLIST_ENTRY v13; // rax
  int v14; // edx
  int v15; // r9d
  int v16; // eax
  int v17; // ecx
  int v18; // ecx
  int v19; // r8d
  __int16 v20; // r9
  int v21; // ecx
  __int64 v22; // r9
  _FILE_OBJECT *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  signed __int64 v26; // rdx
  signed __int64 v27; // r8
  signed __int64 v28; // r9
  __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // r8
  signed __int64 v32; // r9
  __int64 v33; // rdx
  PSLIST_ENTRY v34; // rax
  int v35; // r9d
  PSLIST_ENTRY v36; // rax
  int v37; // edx
  char v38; // [rsp+50h] [rbp-A8h]
  __int16 v39[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v40; // [rsp+58h] [rbp-A0h]
  PVOID v41[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v44; // [rsp+128h] [rbp+30h]

  v7 = a3;
  v38 = 0;
  memset(v41, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, v10);
  v11 = *(_WORD *)(a4 + 444);
  v39[0] = v11;
  if ( (dword_1C0097350 & 0x80u) == 0 )
    v39[0] = v11 & 0xBFFF;
  v12 = 1;
  v13 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a4, 1);
  LODWORD(v13[3].Next) = *(_DWORD *)(a4 + 436);
  BYTE6(v13[3].Next) = *(_BYTE *)(a4 + 446);
  WORD2(v13[3].Next) = *(_WORD *)(a4 + 444);
  HIDWORD(v13->Next) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v14 = *(_DWORD *)(a4 + 184);
  if ( (v14 & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v41)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673465, v15, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A46B9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673465LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673465LL);
    }
    NtfsDeleteAttributeRecord(a1, v7, 15, (__int64)v41);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v16 = *(_DWORD *)(a4 + 184);
    v17 = v16;
    if ( (v16 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *(__int64 *)(a4 + 448) > 0 )
    {
      if ( (v16 & 0x200) != 0 )
        v17 = *(_DWORD *)(a4 + 184);
      *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 24) = 0LL;
    if ( (v17 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_11;
    v26 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v26 = *(_QWORD *)(a4 + 448);
    if ( v26 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_11;
    if ( (v17 & 0x200) != 0 )
      v17 = *(_DWORD *)(a4 + 184);
    if ( (v17 & 0x20000) != 0 )
    {
      v27 = *(_QWORD *)(a4 + 448);
      if ( v27 >= v26 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v26 )
          goto LABEL_81;
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v27 )
              *(_QWORD *)(a4 + 448) = v28;
          }
          v7 = a3;
          goto LABEL_81;
        }
      }
      *(_QWORD *)(a4 + 448) = v26;
    }
LABEL_81:
    *(_QWORD *)(a4 + 40) = v26;
LABEL_11:
    *(_QWORD *)(a4 + 32) = 0LL;
    v18 = *(_DWORD *)(a4 + 184);
    if ( (v18 & 0x200) != 0 )
      v18 = *(_DWORD *)(a4 + 184);
    if ( (v18 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a4 + 448);
      if ( v29 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v29 > 0) )
        *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
      v38 = 1;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute(a1, a2, v7, a4, a5, a6, 0LL, 0, 0, v39);
    goto LABEL_133;
  }
  v40 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v38 = 1;
    v14 = *(_DWORD *)(a4 + 184);
  }
  v19 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 356LL);
  v20 = *(_WORD *)(a4 + 444);
  if ( (v20 & 0x80FF) != 0 )
    v19 = *(_DWORD *)(a4 + 436);
  v44 = -v19 & (a6 + v19 - 1);
  if ( (_BYTE)v20 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v14 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v30 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v30 = *(_QWORD *)(a4 + 448);
    if ( v30 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v14 & 0x200) != 0 )
        v14 = *(_DWORD *)(a4 + 184);
      if ( (v14 & 0x20000) == 0 )
        goto LABEL_105;
      v31 = *(_QWORD *)(a4 + 448);
      if ( v31 >= v30 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v30 )
        {
LABEL_105:
          *(_QWORD *)(a4 + 40) = v30;
          goto LABEL_24;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v32 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v31 )
              *(_QWORD *)(a4 + 448) = v32;
          }
          goto LABEL_105;
        }
      }
      *(_QWORD *)(a4 + 448) = v30;
      goto LABEL_105;
    }
  }
LABEL_24:
  *(_QWORD *)(a4 + 32) = 0LL;
  v21 = *(_DWORD *)(a4 + 184);
  if ( (v21 & 0x200) != 0 )
    v21 = *(_DWORD *)(a4 + 184);
  if ( (v21 & 0x20000) != 0 )
  {
    v33 = *(_QWORD *)(a4 + 448);
    if ( v33 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v33 > 0) )
      *(_QWORD *)(a4 + 448) = 0LL;
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      0LL,
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
    NtfsCheckpointCurrentTransaction(a1);
    if ( (*(_DWORD *)(a3 + 4) & 4) != 0
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v44 )
    {
      v34 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a4, 1);
      LODWORD(v34[3].Next) = *(_DWORD *)(a4 + 436);
      BYTE6(v34[3].Next) = *(_BYTE *)(a4 + 446);
      WORD2(v34[3].Next) = *(_WORD *)(a4 + 444);
      HIDWORD(v34->Next) |= 1u;
      if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
      {
        v39[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v39[0] &= 0xFF00u;
        if ( !v44 && *(__int16 *)(a4 + 444) < 0 )
        {
          v39[0] &= ~0x8000u;
          v40 = 1;
        }
      }
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v41)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673649, v35, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4771LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673649LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673649LL);
      }
      NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v41);
      NtfsCreateAttribute(a1, a2, a3, a4, a5, v44, 0LL, 1, 0, v39);
      if ( v40 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v36 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v37 = ~*((_DWORD *)&v36[2].Next + 3) & 0x200;
        *((_DWORD *)&v36[2].Next + 3) |= v37;
        *((_DWORD *)&v36[2].Next + 2) |= v37 & *(_DWORD *)(a3 + 176);
        HIDWORD(v36->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) &= ~0x200u;
        *(_DWORD *)(a3 + 184) |= 4u;
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsSnapshotScb(a1, a4);
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      0LL,
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  v22 = *(_QWORD *)(a4 + 24);
  if ( v22 < v44 )
  {
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      a4,
      (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) + v22) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v22) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0,
      0LL);
  }
  else if ( v22 > v44 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v44 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v23 = *(_FILE_OBJECT **)(a4 + 264);
  if ( v23 )
    NtfsSetBothCacheSizes(a1, v23, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 584) )
  {
    NtfsDeleteReservedBitmap(a4);
    *(_QWORD *)(a4 + 544) = 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a4 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 436)
      || (v24 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v24 + 16)
      || (v25 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v25 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v25 + 40) )
    {
      v12 = 2;
    }
  }
  else
  {
    v12 = 0;
  }
  *(_BYTE *)(a4 + 5) = v12;
LABEL_133:
  if ( v38 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  if ( v41[2] )
  {
    CcUnpinData(v41[2]);
    v41[2] = 0LL;
  }
  if ( v41[5] )
  {
    CcUnpinData(v41[5]);
    v41[5] = 0LL;
  }
  if ( v41[9] )
    CcUnpinData(v41[9]);
}
