/*
 * XREFs of NtfsFindPrefix @ 0x1C0103B50
 * Callers:
 *     NtfsFindStartingNode @ 0x1C010A0A0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindExistingLcb @ 0x1C000BA80 (NtfsFindExistingLcb.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000C240 (NtfsReleaseScbWithPaging.c)
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C000C3B0 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     FsLibLookupElementGenericTableAvl @ 0x1C00647B8 (FsLibLookupElementGenericTableAvl.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     TxfGetCurrentFileInfo @ 0x1C0158C94 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0158CE4 (NtfsLookupOpenReparseEcp.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  __int64 Scb; // rbx
  UNICODE_STRING *v9; // r12
  _QWORD *v10; // r13
  bool v11; // r15
  __int64 v12; // r9
  __int64 v13; // r14
  int v14; // eax
  unsigned int CurrentFileInfo; // eax
  bool v16; // cl
  bool v17; // al
  __int64 v18; // rcx
  int v19; // edx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // r15
  __int64 v26; // rax
  int v27; // r12d
  __int64 v28; // r14
  __int64 v29; // r13
  __int64 v30; // rcx
  bool v31; // bl
  __int64 v32; // r9
  int v33; // eax
  unsigned int v34; // eax
  bool v35; // cl
  bool v36; // al
  __int64 v37; // rcx
  int v38; // edx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  char v45; // [rsp+40h] [rbp-118h]
  int v46; // [rsp+44h] [rbp-114h] BYREF
  int v47; // [rsp+48h] [rbp-110h] BYREF
  UNICODE_STRING *v48; // [rsp+50h] [rbp-108h]
  _QWORD *ExistingLcb; // [rsp+58h] [rbp-100h]
  _UNICODE_STRING RemainingName; // [rsp+60h] [rbp-F8h] BYREF
  _UNICODE_STRING FirstName; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v52; // [rsp+80h] [rbp-D8h]
  char v53[4]; // [rsp+88h] [rbp-D0h] BYREF
  char v54[4]; // [rsp+8Ch] [rbp-CCh] BYREF
  __int64 v55; // [rsp+90h] [rbp-C8h]
  _QWORD *v56; // [rsp+98h] [rbp-C0h]
  __int64 v57; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-B0h]
  UNICODE_STRING Path; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v60; // [rsp+C0h] [rbp-98h] BYREF
  _UNICODE_STRING v61; // [rsp+D0h] [rbp-88h] BYREF
  _UNICODE_STRING v62; // [rsp+E0h] [rbp-78h]
  _BYTE v63[32]; // [rsp+F0h] [rbp-68h] BYREF

  v56 = a4;
  Scb = a2;
  v9 = a6;
  v48 = a6;
  v10 = 0LL;
  FirstName = 0LL;
  RemainingName = 0LL;
  v62 = 0LL;
  memset(v63, 0, sizeof(v63));
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(a2 + 240) != 160 || *a6->Buffer == 58 )
    return 0LL;
  v11 = 0;
  v12 = *(_QWORD *)(a3 + 184);
  v13 = *(_QWORD *)(a3 + 96);
  v46 = 0;
  if ( !*(_QWORD *)(v13 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v13, 1LL, v12) )
  {
    v14 = *(_DWORD *)(v13 + 176);
    v46 = v14;
  }
  else
  {
    TxfGetTransFileInfo(v13, &v46, v53);
    LOWORD(v14) = v46;
  }
  if ( (v14 & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1, *(_QWORD *)(a3 + 184));
    NtfsLookupOpenReparseEcp(a1, a3, CurrentFileInfo, 0LL);
    v16 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
       && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
    v17 = !a6->Length || *a6->Buffer == 58;
    if ( !v16 )
    {
      v18 = *(_QWORD *)(a3 + 216);
      if ( v17 )
      {
        v19 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
        if ( v18 )
        {
          if ( (!v19 || (*(_DWORD *)(v18 + 20) & 0x40) != 0) && (*(_DWORD *)(v18 + 20) & 0x20) != 0 )
            return 0LL;
        }
        else
        {
          v11 = v19 == 0;
        }
      }
      else if ( !v18 || (*(_DWORD *)(v18 + 20) & 0x10) != 0 )
      {
        return 0LL;
      }
    }
  }
  if ( !v11 )
  {
LABEL_30:
    while ( 1 )
    {
      Path = *v9;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length )
      {
        if ( *RemainingName.Buffer == 92 )
          break;
      }
      v21 = *(_QWORD *)(a3 + 232);
      if ( v21
        && *(_WORD *)v21 >= 8u
        && (*(_DWORD *)(v21 + 4) & 0x10) != 0
        && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226682LL, 1769874LL);
        NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1769874LL);
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(Scb + 168) + 344LL, 0LL);
      v62 = FirstName;
      v22 = *(unsigned int *)(a3 + 156);
      if ( (v22 & 0x20) != 0
        && ((v23 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v23 >= 8u && (*(_DWORD *)(v23 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v22) = v22 | 0x1000;
          *(_DWORD *)(a3 + 156) = v22;
        }
        v24 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(Scb + 664, v22, (__int64)v63, &v57);
      }
      else
      {
        LODWORD(v22) = v22 | 0x1000;
        *(_DWORD *)(a3 + 156) = v22;
        v24 = FsLibLookupElementGenericTableAvl(Scb + 664, v22, (__int64)v63);
      }
      if ( !v24 )
      {
        ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 344LL, 0LL);
        return v10;
      }
      while ( 1 )
      {
        v25 = (_QWORD *)(v24 - 88);
        ExistingLcb = (_QWORD *)(v24 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0
          && ((v26 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v26 >= 8u && (*(_DWORD *)(v26 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, (const void *)v25[10], FirstName.Length);
        }
        *v9 = RemainingName;
        v61 = FirstName;
        if ( v10 && (*(_BYTE *)(v10[24] + 65LL) & 3) == 2 )
          *(_DWORD *)(a3 + 156) |= 1u;
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v27 = 16;
        }
        else
        {
          v27 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v28 = v25[6];
        v52 = v28;
        v29 = *(_QWORD *)(Scb + 168);
        v58 = v29;
        v55 = v29;
        v45 = *(_BYTE *)(v25[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v28, 0LL, v27 | 2u) )
        {
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 344LL, 0LL);
          NtfsReleaseScbWithPaging(a1, Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(v28 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v29 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 344LL, 0LL);
          if ( *(_QWORD *)(v28 + 112) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsReleaseScbWithPaging(a1, Scb);
          NtfsAcquireFcbWithPaging(a1, v28, 0LL, v27);
          *(_QWORD *)(a3 + 96) = v28;
          ExistingLcb = NtfsFindExistingLcb(v30, v29, v28, (const void **)&FirstName, v45, 0);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
          v25 = ExistingLcb;
          if ( !ExistingLcb )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770081LL);
        }
        v10 = v25;
        *v56 = v25;
        *(_QWORD *)(a3 + 96) = v28;
        if ( (*(_DWORD *)(v28 + 4) & 8) == 0 || (*(_DWORD *)(v28 + 176) & 0x10000000) == 0 || !v48->Length )
          return v25;
        v31 = 0;
        v32 = *(_QWORD *)(a3 + 184);
        v47 = 0;
        if ( !*(_QWORD *)(v28 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v28, 1LL, v32) )
        {
          v33 = *(_DWORD *)(v28 + 176);
          v47 = v33;
        }
        else
        {
          TxfGetTransFileInfo(v28, &v47, v54);
          LOWORD(v33) = v47;
        }
        if ( (v33 & 0x400) != 0 )
        {
          v34 = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a3 + 96), 0, 1, *(_QWORD *)(a3 + 184));
          NtfsLookupOpenReparseEcp(a1, a3, v34, 0LL);
          v35 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
             && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a3 + 200));
          v36 = !v48->Length || *v48->Buffer == 58;
          if ( !v35 )
          {
            v37 = *(_QWORD *)(a3 + 216);
            if ( v36 )
            {
              v38 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
              if ( v37 )
              {
                if ( (!v38 || (*(_DWORD *)(v37 + 20) & 0x40) != 0) && (*(_DWORD *)(v37 + 20) & 0x20) != 0 )
                  return v25;
              }
              else
              {
                v31 = v38 == 0;
              }
            }
            else if ( !v37 || (*(_DWORD *)(v37 + 20) & 0x10) != 0 )
            {
              return v25;
            }
          }
        }
        if ( v31 )
          return v25;
        Scb = v25[17];
        if ( !Scb )
        {
          if ( !v27 )
            Scb = NtfsCreateScb(a1, v28, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
          if ( !Scb )
            break;
        }
        v39 = *(_QWORD *)(a3 + 232);
        if ( v39
          && *(_WORD *)v39 >= 8u
          && (*(_DWORD *)(v39 + 4) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226682LL, 1770175LL);
          NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770175LL);
        }
        if ( !*(_WORD *)(Scb + 624) )
          goto LABEL_116;
        v60 = *v48;
        FsRtlDissectName(&v60, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225523LL, 1770205LL);
          NtfsRaiseStatusInternal(a1, -1073741773, 0, 0, 1770205LL);
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(Scb + 168) + 344LL, 0LL);
        v25 = 0LL;
        ExistingLcb = 0LL;
        v62 = FirstName;
        v40 = *(unsigned int *)(a3 + 156);
        if ( (v40 & 0x20) != 0
          && ((v41 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v41 >= 8u && (*(_DWORD *)(v41 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) == 0) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
          {
            LODWORD(v40) = v40 | 0x1000;
            *(_DWORD *)(a3 + 156) = v40;
          }
          v24 = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(Scb + 664, v40, (__int64)v63, &v57);
        }
        else
        {
          LODWORD(v40) = v40 | 0x1000;
          *(_DWORD *)(a3 + 156) = v40;
          v24 = FsLibLookupElementGenericTableAvl(Scb + 664, v40, (__int64)v63);
        }
        if ( !v24 )
        {
          ExReleasePushLockEx(*(_QWORD *)(Scb + 168) + 344LL, 0LL);
LABEL_116:
          if ( v25 && (*(_WORD *)(Scb + 624) || !*(_WORD *)(v10[3] + 624LL)) )
          {
            v9 = v48;
            goto LABEL_30;
          }
          break;
        }
        v9 = v48;
      }
      if ( v27 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
        if ( Scb )
          _InterlockedIncrement((volatile signed __int32 *)(Scb + 196));
        NtfsReleaseFcbWithPaging(a1, v28);
        NtfsAcquireFcbWithPaging(a1, v28, 0LL, 0);
        if ( Scb )
          NtfsDecrementScbCloseCount((_WORD *)Scb);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v28 + 96) + 656LL, 0LL);
        *(_DWORD *)(a3 + 156) &= ~0x400u;
        v10 = NtfsFindExistingLcb(v42, v58, v28, (const void **)&v61, v45, 0);
        if ( !v10 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1770355LL);
        v25 = ExistingLcb;
      }
      if ( Scb )
      {
        NtfsSnapshotScb(a1, Scb);
      }
      else
      {
        Scb = NtfsCreateScb(a1, v28, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( Scb )
        {
          v43 = *(_QWORD *)(a3 + 232);
          if ( v43 )
          {
            if ( *(_WORD *)v43 >= 8u
              && (*(_DWORD *)(v43 + 4) & 0x10) != 0
              && (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221226682LL, 1770384LL);
              NtfsRaiseStatusInternal(a1, -1073740614, 0, 0, 1770384LL);
            }
          }
        }
      }
      if ( !*(_WORD *)(Scb + 624) )
      {
        v44 = v10[3];
        if ( *(_WORD *)(v44 + 624) )
        {
          NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v44 + 168), 0LL, 0);
          NtfsUpdateNormalizedName(a1, 0);
          NtfsReleaseScbWithPaging(a1, v10[3]);
        }
      }
      v9 = v48;
      if ( !v25 )
        return v10;
    }
  }
  return 0LL;
}
