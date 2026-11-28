/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C014D2B0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AE9F8 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C02431D8 (UndoPass.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 */

BOOLEAN __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  BOOLEAN v2; // di
  unsigned __int64 v3; // rbx
  char v4; // r14
  __int64 v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  BOOLEAN v16; // al
  __int64 v17; // rcx
  __int64 v18; // r14
  struct _ERESOURCE *v19; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v4 = 1;
  v6 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v7 <= 1 || v7 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL), a2) )
      return v2;
    if ( NtfsAcquireResourceShared(v17, v3, a2) )
    {
      if ( !*(_DWORD *)(v6 + 8) && (*(_DWORD *)(v3 + 496) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 272) + 16LL);
      v2 = 1;
      v18 = *(_QWORD *)(v3 + 16);
      if ( *(_WORD *)v3 == 1794 )
        v19 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v19 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v19);
      if ( *(_DWORD *)(v6 + 8) == 6 && v18 && !NtfsAcquirePagingShared(0LL, v3, a2, 0LL) )
      {
        v2 = 0;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL));
        return v2;
      }
      goto LABEL_56;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL));
  }
  else
  {
    if ( *(_QWORD *)(v3 + 16) )
    {
      if ( (!*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264))
        && ((*(_DWORD *)(v3 + 184) & 0x10) == 0
         || (v8 = *(_QWORD *)(v6 + 328)) != 0 && *(_QWORD *)(v8 + 24)
         || (*(_DWORD *)(v6 + 4) & 0x20020100) != 0x20000000) )
      {
        if ( !NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
          return v2;
        if ( !*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264) )
        {
          if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
            || (v9 = *(_QWORD *)(v3 + 168), (v10 = *(_QWORD *)(v9 + 328)) != 0) && *(_QWORD *)(v10 + 24)
            || (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) != 0)
            || (v11 & 0x20000000) == 0 && ((v11 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v9)) )
          {
            v2 = 1;
            v4 = 0;
            goto LABEL_25;
          }
        }
        v12 = v3;
        if ( *(_WORD *)v3 != 1794 )
          v12 = *(_QWORD *)(v3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
      }
      v2 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
LABEL_25:
      if ( !v2 )
        return v2;
      if ( v4 && (!*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264)) )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
          || (v13 = *(_QWORD *)(v3 + 168), (v14 = *(_QWORD *)(v13 + 328)) != 0) && *(_QWORD *)(v14 + 24)
          || (v15 = *(_DWORD *)(v13 + 4), (v15 & 0x20100) != 0)
          || (v15 & 0x20000000) == 0 && ((v15 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v13)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 112LL));
        }
      }
      goto LABEL_55;
    }
    if ( (*(_DWORD *)(v3 + 184) & 8) != 0 || (*(_DWORD *)(v3 + 496) & 0x4000) != 0 )
      v16 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    else
      v16 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    v2 = v16;
  }
LABEL_55:
  if ( !v2 )
    return v2;
LABEL_56:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)2);
  return v2;
}
