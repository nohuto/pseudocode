/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C0012684
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0011078 (NtfsRestoreScbSnapshots.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0012F84 (NtfsMcbLookupArrayIndex.c)
 *     NtfsUnloadMcbEntry @ 0x1C0035460 (NtfsUnloadMcbEntry.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     NtfsCollapseRanges @ 0x1C004C840 (NtfsCollapseRanges.c)
 *     WPP_SF_qqiil @ 0x1C004D5D0 (WPP_SF_qqiil.c)
 */

PDEVICE_OBJECT *__fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, LONGLONG a2, LONGLONG a3, unsigned __int8 a4, char a5)
{
  LONGLONG v7; // rsi
  PDEVICE_OBJECT *result; // rax
  __int64 v10; // r15
  __int64 v11; // rdi
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 v16; // rax
  unsigned int i; // esi
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rdx

  v7 = a2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_qqiil(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, *a1, a1, a2, a3, a4);
  }
  v10 = 0LL;
  if ( !a5 )
    result = (PDEVICE_OBJECT *)ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( v7 < 0 || a3 < v7 )
  {
    if ( !a5 )
      return (PDEVICE_OBJECT *)ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
    return result;
  }
  if ( (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
  {
    if ( (*(_DWORD *)(*a1 + 184LL) & 0x10000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(*a1 + 184LL), 0x10000u);
    v7 = a2;
  }
  v11 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v7);
  v12 = NtfsMcbLookupArrayIndex(a1, a3);
  if ( *((_WORD *)a1 + 4) == 1 )
  {
    if ( (_DWORD)v11 || *((_DWORD *)a1 + 3) != 1 )
    {
      if ( !a4 || (v10 = v11, v13 = a1[3], v7 == *(_QWORD *)(32 * v11 + v13)) )
      {
LABEL_22:
        for ( i = v11; i <= v12; ++i )
          NtfsUnloadMcbEntry(a1, i);
        if ( (_DWORD)v11 && !*(_QWORD *)(32LL * (unsigned int)(v11 - 1) + a1[3] + 16) )
          LODWORD(v11) = v11 - 1;
        if ( v12 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v12 + 1) + a1[3] + 16) )
          ++v12;
        if ( (unsigned int)v11 < v12 )
          NtfsCollapseRanges(a1, (unsigned int)v11, v12);
        goto LABEL_36;
      }
    }
    else
    {
      v13 = a1[3];
    }
    v14 = v7 & -(__int64)(a4 != 0);
    v15 = 32 * v10;
    v16 = *(_QWORD *)(v15 + v13 + 16);
    if ( v16 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v16 + 40), v14 - *(_QWORD *)(v15 + v13));
      v13 = a1[3];
    }
    *(_QWORD *)(v15 + v13 + 8) = v14 - 1;
    LODWORD(v11) = v11 + 1;
    goto LABEL_22;
  }
  v18 = a1[3];
  v19 = *(_QWORD *)(v18 + 16);
  if ( v19 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v19 + 40), v7);
    v18 = a1[3];
  }
  *(_QWORD *)(v18 + 8) = v7 - 1;
LABEL_36:
  v20 = *((_DWORD *)a1 + 3) - 1;
  v21 = a1[3];
  while ( !*(_QWORD *)(32LL * v20 + v21 + 16) )
  {
    if ( !v20 )
    {
      *(_QWORD *)(v21 + 8) = -1LL;
      break;
    }
    --v20;
  }
  *((_DWORD *)a1 + 3) = v20 + 1;
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return (PDEVICE_OBJECT *)WPP_SF_q(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               15LL,
                               &WPP_2339b0db513a327210b1e54cf70a675e_Traceguids,
                               a1);
  }
  return result;
}
