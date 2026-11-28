/*
 * XREFs of NtfsAcquirePagingShared @ 0x1C00C9C60
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C000EBB0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C00276C0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004A2BC (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsFastQueryStdInfo @ 0x1C00EA280 (NtfsFastQueryStdInfo.c)
 *     NtfsCopyWriteA @ 0x1C00EC600 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00ED770 (NtfsCopyReadA.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0109030 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0109D10 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsMdlReadA @ 0x1C010AE40 (NtfsMdlReadA.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsCompleteMdl @ 0x1C01F7210 (NtfsCompleteMdl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0209CB8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x1C0032F98 (NtfsReleasePagingRefCount.c)
 */

char __fastcall NtfsAcquirePagingShared(__int64 a1, __int64 a2, BOOLEAN a3, char *a4)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  signed __int32 v12; // r14d
  signed __int32 v13; // r8d
  signed __int32 v14; // eax
  BOOLEAN v15; // al
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int32 v18; // eax
  struct _ERESOURCE *v19; // rcx
  _DWORD *v20; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v6 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v6 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2168LL)) )
    {
      if ( v4 )
        break;
    }
    else
    {
      if ( v4 )
      {
        if ( v5 )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
            v10 = *(_DWORD **)(a1 + 200);
          else
            v10 = 0LL;
          NtfsReleasePagingRefCount(v10, *(_QWORD *)(v6 + 104));
          v5 = 0;
        }
        else
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
        }
        v4 = 0;
      }
      if ( !a3 )
        break;
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 9712LL), Executive, 0, 0, 0LL);
    }
    if ( a4 )
    {
      v11 = *(_QWORD *)(v6 + 104);
      if ( *(_QWORD *)(v6 + 112) == v11 + 240 )
      {
        v12 = *(_DWORD *)(v11 + 344);
        if ( v12 )
        {
          if ( !ExGetExclusiveWaiterCount(*(PERESOURCE *)(v6 + 112)) )
          {
            do
            {
              v13 = v12;
              v14 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 344LL),
                      v12 + 1,
                      v12);
              v12 = v14;
            }
            while ( v14 != v13 && v14 );
            if ( v14 )
            {
              v5 = 1;
              v4 = 1;
            }
          }
        }
      }
    }
    if ( !v5 )
    {
      v15 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 112), a3);
      v4 = v15;
      if ( a4 )
      {
        if ( !v15 )
          break;
        v16 = *(_QWORD *)(v6 + 104);
        v17 = *(_QWORD *)(v6 + 112);
        if ( v17 == v16 + 240 && *(_DWORD *)(v17 + 64) > 1u )
        {
          v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 344), 1u);
          v19 = *(struct _ERESOURCE **)(v6 + 112);
          if ( v18 )
            ExReleaseResourceLite(v19);
          else
            ExSetResourceOwnerPointer(v19, (PVOID)((unsigned __int64)v19 | 3));
          v5 = 1;
        }
      }
    }
  }
  while ( v4 );
  if ( a4 )
  {
    *a4 = v5;
    if ( v5 )
    {
      v20 = *(_DWORD **)(a1 + 200);
      if ( v20 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
          *v20 |= 0x10000u;
      }
    }
  }
  return v4;
}
