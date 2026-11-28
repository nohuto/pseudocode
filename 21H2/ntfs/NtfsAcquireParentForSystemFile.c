/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C0164478
 * Callers:
 *     NtfsFindStartingNode @ 0x1C010A0A0 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C000B958 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 */

PSLIST_ENTRY __fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 NextParentLcb; // rax
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // r14
  char v14; // r15
  PSLIST_ENTRY Scb; // rsi
  __int64 v16; // rcx
  char v17; // [rsp+79h] [rbp-D7h]
  char v18; // [rsp+7Ah] [rbp-D6h]
  __int64 v19; // [rsp+80h] [rbp-D0h]
  __int64 v20; // [rsp+88h] [rbp-C8h]
  __int64 v21; // [rsp+90h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+98h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-A8h]
  __int64 v24; // [rsp+B0h] [rbp-A0h]
  __int64 v25[12]; // [rsp+B8h] [rbp-98h] BYREF
  char v26; // [rsp+168h] [rbp+18h]
  int v27; // [rsp+170h] [rbp+20h] BYREF

  v4 = 0LL;
  v19 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a1, a2, 0LL);
  v23 = NextParentLcb;
  if ( NextParentLcb )
  {
    v4 = *(_QWORD *)(NextParentLcb + 24);
  }
  else if ( *(_DWORD *)(a2 + 8) > 0xBu )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x8000) == 0 )
      goto LABEL_4;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 96LL);
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  }
  v19 = v4;
LABEL_4:
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v21 = 0LL;
    v22 = 0LL;
    v18 = 0;
    v26 = 0;
    v27 = 0;
    memset(v25, 0, 0x58uLL);
    v17 = 1;
    NtfsLookupPrimaryLink(a1, a2, v25, &v21);
    v24 = *(_QWORD *)v21;
    v9 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0LL, v24, 34, &v27);
    v20 = v9;
    v10 = *(_DWORD *)(a2 + 4);
    if ( (v10 & 0x100) != 0 && ((*(_DWORD *)(v9 + 4) & 0x100) == 0 || (v10 & 0x8000) != 0) )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        v18 = 1;
        NtfsCleanupAttributeContext(v11, v25);
        v17 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        NtfsAcquireExclusiveFcb(a1, v9, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v26 = 1;
    }
    else if ( !NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3) )
    {
      NtfsCleanupAttributeContext(v12, v25);
      v17 = 0;
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 5);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    v13 = v18;
    if ( v18 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v13 = 0;
    }
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v14 = 0;
    Scb = NtfsCreateScb(a1, v9, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !LOWORD(Scb[39].Next) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0, 0LL, 0LL, &Scb[39]);
    if ( !v17 )
    {
      memset(v25, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, v25, &v21);
    }
    *((_QWORD *)&v22 + 1) = v21 + 66;
    LOWORD(v22) = 2 * *(unsigned __int8 *)(v21 + 64);
    WORD1(v22) = v22;
    NtfsCreateLcb(a1, (__int64)Scb, a2, (const void **)&v22, *(_BYTE *)(v21 + 65), 0LL);
    NtfsCleanupAttributeContext(v16, v25);
    if ( !v26 )
      NtfsReleaseFcbEx(a1, v20, 0);
    if ( v13 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v14 = 1;
    }
    if ( v14 )
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    return Scb;
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 0x100) != 0 )
    {
      v7 = *(_QWORD *)(v19 + 168);
      if ( ((*(_DWORD *)(v7 + 4) & 0x100) == 0 || (v6 & 0x8000) != 0) && !NtfsAcquireExclusiveFcb(a1, v7, 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        NtfsReleaseFcbWithPaging(a1, a2);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 168), 0LL, 1);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      }
    }
    return (PSLIST_ENTRY)v19;
  }
}
