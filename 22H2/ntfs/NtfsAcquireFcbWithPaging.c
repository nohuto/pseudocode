/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C000BF10
 * Callers:
 *     NtfsWriteUsnCloseRecord @ 0x1C00D36BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3AB8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00D48E8 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5388 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5D60 (NtfsOpenSubdirectory.c)
 *     NtfsFindPrefix @ 0x1C00D6210 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00EEC90 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00EFA10 (NtfsFindStartingNode.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0104010 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsCheckForSection @ 0x1C021372C (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C021D5D8 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022803C (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C022CF5C (NtfsWriteUsnReason.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023B350 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023B740 (NtfsSetReparsePointEx.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02459B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C025C130 (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C000DA7C (NtfsUnlockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0025604 (NtfsReleaseRangeInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // r12d
  __int64 v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // di
  unsigned __int8 v13; // bl
  BOOLEAN v15; // dl
  __int64 v16; // rcx
  __int64 v17; // rbx
  BOOLEAN v18; // di
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  BOOLEAN v24; // [rsp+88h] [rbp+20h]

  v7 = a4 & 2;
  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v24 = 1;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
LABEL_2:
    v24 = 0;
  else
    v24 = 1;
LABEL_3:
  v8 = *(_QWORD *)(a1 + 56);
  v9 = (__int64 *)(a1 + 40);
  v10 = 2LL;
  do
  {
    v11 = *v9;
    if ( *v9 )
    {
      v22 = *v9;
      if ( *(_WORD *)v11 != 1794 )
        v22 = *(_QWORD *)(v11 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
      if ( *(_QWORD *)(a1 + 40) == v11 )
        *(_QWORD *)(a1 + 40) = 0LL;
      if ( *(_QWORD *)(a1 + 48) == v11 )
        *(_QWORD *)(a1 + 48) = 0LL;
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  if ( v8 )
  {
    NtfsUnlockFsRtlHeader(a1, v8);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    NtfsReleaseRangeInternal(a1 + 64);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v12 = 0;
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 112) )
      goto LABEL_12;
    v17 = 0LL;
    v18 = 0;
    if ( *(_WORD *)a2 == 1794 )
    {
      v17 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v17 = *(_QWORD *)(a2 + 168);
    }
    while ( (*(_DWORD *)(v17 + 16) & 0x200) != 0
         && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2168LL)) )
    {
      if ( v18 )
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      if ( !v24 )
      {
LABEL_33:
        if ( !v7 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902285LL);
          __debugbreak();
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_32:
      v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), v24);
      if ( !v18 )
        goto LABEL_33;
    }
    if ( !v18 )
      goto LABEL_32;
    v19 = 0LL;
    v20 = (_QWORD *)(a1 + 40);
    while ( *v20 && *v20 != a2 )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v20;
      if ( (unsigned int)v19 >= 2 )
        goto LABEL_41;
    }
    *(_QWORD *)(a1 + 8 * v19 + 40) = a2;
LABEL_41:
    v12 = 1;
LABEL_12:
    if ( (a4 & 0x10) == 0 )
    {
      v13 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
      if ( v13 )
        goto LABEL_14;
LABEL_48:
      if ( v12 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v21 = a2;
        else
          v21 = *(_QWORD *)(a2 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
        if ( *(_QWORD *)(a1 + 40) == a2 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == a2 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      return v13;
    }
    if ( (a4 & 2) != 0 )
    {
LABEL_18:
      v15 = 0;
    }
    else if ( (a4 & 4) != 0 )
    {
      v15 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
        goto LABEL_18;
      v15 = 1;
    }
    if ( *(_WORD *)a2 == 1794 )
      v16 = a2;
    else
      v16 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), v15) )
    {
      if ( (a4 & 2) == 0 )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902789LL);
        JUMPOUT(0x1C0039144LL);
      }
      v13 = 0;
      goto LABEL_48;
    }
    if ( *(_QWORD *)(a2 + 80) )
      ++*(_WORD *)(a2 + 32);
LABEL_14:
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 && !v12 && *(_QWORD *)(a2 + 112) )
    {
      NtfsReleaseFcbEx(a1, a2, 0);
      continue;
    }
    return 1;
  }
}
