/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1C0026CA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0026EC8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  char v12; // al
  __int64 *v13; // rsi
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( !*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      || (v7 = *(_QWORD *)(v3 + 168), (v8 = *(_QWORD *)(v7 + 328)) != 0) && *(_QWORD *)(v8 + 24)
      || (*(_DWORD *)(v7 + 4) & 0x20020100) != 0x20000000 )
    {
      if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(0LL, v3, 0LL) )
        goto LABEL_32;
      if ( !*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264) )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
          || (v9 = *(_QWORD *)(v3 + 168), (v10 = *(_QWORD *)(v9 + 328)) != 0) && *(_QWORD *)(v10 + 24)
          || (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) != 0)
          || (v11 & 0x20000000) == 0 && ((v11 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v9)) )
        {
          v4 = 1;
          v12 = 0;
          goto LABEL_13;
        }
      }
      v17 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v17 = *(_QWORD *)(v3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
    }
  }
  v4 = NtfsAcquirePagingResourceExclusive(0LL, v3, 0);
  v12 = 1;
LABEL_13:
  if ( !v4 )
    goto LABEL_32;
  if ( v12 && (!*(_BYTE *)(v3 + 444) || *(_QWORD *)(v3 + 264)) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      || (v18 = *(_QWORD *)(v3 + 168), (v19 = *(_QWORD *)(v18 + 328)) != 0) && *(_QWORD *)(v19 + 24)
      || (v20 = *(_DWORD *)(v18 + 4), (v20 & 0x20100) != 0)
      || (v20 & 0x20000000) == 0 && ((v20 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v18)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 112LL));
    }
  }
  v13 = (__int64 *)(v3 + 168);
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 112LL);
  if ( *(_BYTE *)(v3 + 444) )
  {
    v15 = v3 + 144;
    v16 = v3 + 104;
    if ( (unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 104, v3 + 144) )
    {
      if ( *a2 > *(_QWORD *)(v3 + 448)
        && *a2 < *(_QWORD *)(v3 + 32)
        && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 184) & 0x40000) == 0) )
      {
        if ( *(_WORD *)v3 != 1794 )
          v3 = *v13;
        ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
        v4 = 0;
        *a3 = 0LL;
      }
      FsRtlReleaseHeaderMutex(v16, v15);
      return v4 == 0 ? 0xC00000D8 : 0;
    }
    if ( *(_WORD *)v3 != 1794 )
      v3 = *v13;
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    v4 = 0;
LABEL_32:
    *a3 = 0LL;
  }
  return v4 == 0 ? 0xC00000D8 : 0;
}
