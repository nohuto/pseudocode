/*
 * XREFs of NtfsCommonClose @ 0x1C00F4F40
 * Callers:
 *     NtfsFsdClose @ 0x1C00EB1A0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0002340 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F0BC (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtOfsFreeReadContext @ 0x1C0105D40 (NtOfsFreeReadContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C016D208 (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C022FEA0 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  bool v12; // r13
  __int64 v13; // r12
  unsigned int v14; // r15d
  int v15; // r14d
  unsigned int v16; // edx
  void *v17; // rcx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rdi
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // r15
  _QWORD *v40; // rdx
  struct _ERESOURCE *v41; // rcx
  int v42; // edx
  __int64 v43; // rcx
  __int64 *v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // rax
  void *v49; // rcx
  __int64 v50; // rdx
  void *v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  _SLIST_ENTRY *v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  _WORD *v58; // rcx
  bool v59; // zf
  _SLIST_ENTRY *v60; // rdi
  __int64 v61; // rdi
  __int64 v62; // r9
  char v64; // [rsp+40h] [rbp-88h]
  BOOLEAN v65; // [rsp+40h] [rbp-88h]
  char v66; // [rsp+42h] [rbp-86h]
  unsigned int v67; // [rsp+44h] [rbp-84h]
  char v68; // [rsp+48h] [rbp-80h] BYREF
  char v69; // [rsp+49h] [rbp-7Fh]
  char v70; // [rsp+4Ah] [rbp-7Eh]
  bool v71; // [rsp+4Bh] [rbp-7Dh]
  __int64 *v72; // [rsp+50h] [rbp-78h]
  __int64 v73; // [rsp+58h] [rbp-70h]
  __int64 v74; // [rsp+68h] [rbp-60h]

  v72 = a5;
  v74 = (__int64)a5;
  v66 = 0;
  v68 = 0;
  v12 = 0;
  v71 = 0;
  v13 = 0LL;
  v14 = 0;
  v67 = 0;
  v15 = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  LODWORD(v73) = v15;
  while ( 1 )
  {
    v64 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
        return 259LL;
      v66 = 1;
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 288);
      while ( v16 )
      {
        *(_DWORD *)(a1 + 288) = --v16;
        v17 = *(void **)(a1 + 16 * (v16 + 19LL));
        if ( v17 )
        {
          CcUnpinData(v17);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v16 = *(_DWORD *)(a1 + 288);
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        return 259LL;
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v15) )
      goto LABEL_155;
    v70 = 1;
    v18 = *(_DWORD *)(a2 + 496);
    if ( (v18 & 0x10000) == 0
      && (*(_DWORD *)(a4 + 4) & 2) == 0
      && (v18 & 0x80000) != 0
      && *(_WORD *)(a3 + 188)
      && (v18 & 0x1000040) == 0 )
    {
      v64 = 1;
      NtfsReleaseFcbEx(a1, a3, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v15) )
      {
LABEL_155:
        NtfsReleaseVcb(a1, a4);
        return 259LL;
      }
      v70 = 1;
      v19 = *(_DWORD *)(a2 + 496);
      if ( (v19 & 0x80000) == 0 || !*(_WORD *)(a3 + 188) || (v19 & 0x1000040) != 0 )
        v64 = 0;
    }
    if ( v66 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    NtfsReleaseVcb(a1, a4);
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_QWORD *)(a3 + 288) )
    goto LABEL_55;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  v20 = *(_QWORD *)(a3 + 288);
  if ( v20 )
  {
    v12 = *(_DWORD *)(v20 + 248) != 0;
    v71 = v12;
  }
  if ( (ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL)), *(_DWORD *)(a3 + 20))
    || (v21 = *(_QWORD *)(a3 + 320)) != 0 && *(_QWORD *)(v21 + 24)
    || !v12 )
  {
LABEL_55:
    v23 = a2;
    goto LABEL_56;
  }
  v22 = *(_DWORD *)(a4 + 4);
  v23 = a2;
  if ( (v22 & 2) == 0 && (*(_DWORD *)(a2 + 496) & 0x1010000) == 0 && (*(_DWORD *)(a1 + 12) & 4) == 0 )
  {
    v24 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a3, v24, 1);
      v24 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128 )
      {
        v26 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
        if ( v26->DataSectionObject )
        {
          if ( !MmCanFileBeTruncated(v26, &NtfsLarge0) )
            break;
        }
      }
    }
    if ( !v24 )
    {
      if ( (v73 & 2) != 0 )
      {
        v14 = 259;
        v67 = 259;
LABEL_141:
        v61 = a4;
        goto LABEL_142;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v27 = *(_QWORD **)(a1 + 144);
        v28 = (_QWORD *)(a3 + 80);
        if ( v27 == (_QWORD *)(a1 + 144) )
          break;
        if ( v28 == v27 )
        {
          v29 = (_QWORD *)(a3 + 80);
          v30 = *(_QWORD *)(a3 + 80);
          v31 = *(_QWORD **)(a3 + 88);
          if ( *(_QWORD *)(v30 + 8) != a3 + 80 || (_QWORD *)*v31 != v29 )
            __fastfail(3u);
          *v31 = v30;
          *(_QWORD *)(v30 + 8) = v31;
          *v29 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, (__int64)(v27 - 10), 0);
        }
      }
      if ( !*v28 )
      {
        v32 = (_QWORD *)(a3 + 80);
        v33 = *(_QWORD **)(a1 + 152);
        if ( *v33 != a1 + 144 )
          __fastfail(3u);
        *v32 = a1 + 144;
        *(_QWORD *)(a3 + 88) = v33;
        *v33 = v32;
        *(_QWORD *)(a1 + 152) = v32;
      }
    }
    goto LABEL_55;
  }
LABEL_56:
  if ( v64 )
  {
    NtfsWriteFileSizes(a1, v23, 0LL, 1, 1, 0);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(v23 + 496) &= ~0x80000u;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  if ( a6 )
  {
    v34 = *a5;
    v35 = *(_QWORD *)(a2 + 168);
    if ( *a5 )
    {
      if ( (*(_DWORD *)(v34 + 8) & 1) != 0 )
      {
LABEL_65:
        if ( v34 && (*(_DWORD *)(v34 + 8) & 1) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v34 + 8), 0xFFFFFFFE);
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v35 + 104) + 64LL)) )
          v65 = 0;
        else
          v65 = NtfsAcquireResourceShared(v36, v35, 1u);
        v37 = a6 - 16;
        v38 = a2;
        v39 = *(_QWORD *)(a2 + 512);
        if ( v39 )
        {
          v13 = *(_QWORD *)(v39 + 64);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
          v38 = a2;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 64), 0xFFFFFFFF) == 1
          && a6 != *(_QWORD *)(v38 + 272) + 16LL )
        {
          if ( (*(_DWORD *)(v37 + 68) & 1) != 0 )
            *(_WORD *)v37 = 0;
          else
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
          if ( v39 )
          {
            v40 = *(_QWORD **)(v39 + 112);
            if ( v40 )
            {
              if ( *v40 == v37 )
              {
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v40);
                *(_QWORD *)(v39 + 112) = 0LL;
              }
            }
          }
        }
        if ( v13 )
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
        if ( v65 )
        {
          if ( *(_WORD *)v35 == 1794 )
            v41 = (struct _ERESOURCE *)(*(_QWORD *)(v35 + 104) + 64LL);
          else
            v41 = *(struct _ERESOURCE **)(v35 + 8);
          ExReleaseResourceLite(v41);
        }
        v14 = 0;
        goto LABEL_89;
      }
      if ( v34 )
        goto LABEL_89;
    }
    if ( (*(_DWORD *)(v35 + 4) & 4) != 0 )
      goto LABEL_89;
    goto LABEL_65;
  }
LABEL_89:
  v42 = *(_DWORD *)(a3 + 4);
  if ( (v42 & 4) != 0 || a7 == 5 || (v43 = *a5) != 0 && ((*(_DWORD *)(v43 + 8) & 4) != 0 || (v42 & 0x40000000) != 0) )
  {
    v69 = 1;
    v44 = v72;
    v43 = *v72;
  }
  else
  {
    v69 = 0;
    v44 = v72;
  }
  if ( v43 )
  {
    v73 = *(_QWORD *)(v43 + 72);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( *(_QWORD *)(*a5 + 72) )
    {
      v45 = *a5 + 56;
      v46 = *(_QWORD *)v45;
      v47 = *(_QWORD **)(*a5 + 64);
      if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) != v45 || *v47 != v45 )
        __fastfail(3u);
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      *(_QWORD *)(*a5 + 72) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v48 = *a5;
    if ( *(_WORD *)*a5 == 1800 )
    {
      v49 = *(void **)(v48 + 152);
      if ( v49 )
      {
        if ( (*(_DWORD *)(v48 + 4) & 0x1000000) != 0 )
          NtOfsFreeReadContext(v49);
        else
          ExFreePoolWithTag(v49, 0);
        *(_QWORD *)(*a5 + 152) = 0LL;
        if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
        v14 = 0;
      }
      v50 = *a5;
      v51 = *(void **)(*a5 + 168);
      if ( v51 )
      {
        ExFreePoolWithTag(v51, 0);
        v50 = *v44;
      }
      v52 = *(_QWORD *)(v50 + 136);
      if ( v52 )
      {
        v53 = *(void **)(v52 + 96);
        if ( v53 != (void *)(v52 + 112) )
        {
          ExFreePoolWithTag(v53, 0);
          v50 = *v44;
        }
        v54 = *(_SLIST_ENTRY **)(v50 + 136);
        ++dword_1C00AE05C;
        if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C00AE050 )
        {
          ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v54);
        }
        else
        {
          ++dword_1C00AE060;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AE078)(v54);
        }
      }
    }
    if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v55 = *a5 + 40;
    v56 = *(_QWORD *)v55;
    v57 = *(_QWORD **)(*a5 + 48);
    if ( *(_QWORD *)(*(_QWORD *)v55 + 8LL) != v55 || *v57 != v55 )
      __fastfail(3u);
    *v57 = v56;
    *(_QWORD *)(v56 + 8) = v57;
    *(_QWORD *)(*a5 + 48) = 2989LL;
    *(_QWORD *)(*a5 + 40) = 2989LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v58 = (_WORD *)*a5;
    if ( *(_QWORD *)(*a5 + 80) )
    {
      TxfDeleteTxfFo(*(_QWORD *)(a3 + 312));
      v58 = (_WORD *)*v72;
    }
    if ( v58 == (_WORD *)(a3 + 976) || v58 == (_WORD *)(a3 + 1096) )
    {
      *v58 = 0;
      *a5 = 0LL;
    }
    else
    {
      v59 = *v58 == 1800;
      *v58 = 0;
      v60 = (_SLIST_ENTRY *)*a5;
      if ( v59 )
      {
        ++dword_1C00AF05C;
        if ( ExQueryDepthSList(&NtfsCcbLookasideList) < (unsigned __int16)word_1C00AF050 )
        {
          ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, v60);
        }
        else
        {
          ++dword_1C00AF060;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AF078)(v60);
        }
        *a5 = 0LL;
      }
      else
      {
        ++dword_1C00AF0DC;
        if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) < (unsigned __int16)word_1C00AF0D0 )
        {
          ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v60);
        }
        else
        {
          ++dword_1C00AF0E0;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AF0F8)(v60);
        }
        *a5 = 0LL;
      }
    }
  }
  else
  {
    v73 = 0LL;
  }
  NtfsDecrementCloseCounts(a1, a2, v73, v69, a8, 0, &v68);
  if ( !a9 )
    goto LABEL_141;
  v61 = a4;
  _InterlockedDecrement((volatile signed __int32 *)(a4 + 4912));
  v14 = 0;
LABEL_142:
  if ( !v68 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v66 )
    NtfsReleaseVcbCheckDelete(a1, v61);
  else
    NtfsReleaseVcb(a1, v61);
  if ( v14 != 259 )
  {
    v14 = v67;
    if ( NtfsStatusDebugFlags && v67 && v67 - 298 > 1 && v67 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v67, 526091LL);
    LOBYTE(v62) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v67, v62, 1);
  }
  return v14;
}
