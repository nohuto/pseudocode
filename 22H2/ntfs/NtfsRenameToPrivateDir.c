/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C01062FC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsConvertULongToMungedName @ 0x1C000E514 (NtfsConvertULongToMungedName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0019B30 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029810 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D3FA0 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3FE0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9774 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsSetTunneledData @ 0x1C00FE3C4 (NtfsSetTunneledData.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0103768 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C0103808 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C0103D0C (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C0103E40 (NtfsIsFileNameValid.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0107164 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BEF0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C013110C (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0133000 (NtfsRemovePrefix.c)
 *     NtfsLookupPrimaryLink @ 0x1C015BCE0 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        void *a8)
{
  __int64 v10; // r13
  __int64 v11; // rsi
  char v12; // al
  __int64 v13; // rbx
  char v14; // r15
  USHORT v15; // r12
  PWCH Buffer; // rbx
  ULONG v17; // eax
  _BYTE *v18; // rbx
  char v19; // r8
  char v20; // al
  char v21; // si
  unsigned __int8 *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r12
  unsigned int v25; // r15d
  char *PoolWithTag; // rbx
  char *v27; // rbx
  char *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rcx
  char v32; // cl
  int v33; // r8d
  __int64 v34; // r12
  bool v35; // si
  __int64 v36; // rbx
  char v37; // r9
  PVOID v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rsi
  __int64 v44; // rbx
  char v46; // [rsp+70h] [rbp-278h] BYREF
  char v47; // [rsp+71h] [rbp-277h]
  unsigned int v48; // [rsp+74h] [rbp-274h]
  __int64 v49; // [rsp+78h] [rbp-270h]
  __int16 v50; // [rsp+80h] [rbp-268h] BYREF
  unsigned int v51; // [rsp+84h] [rbp-264h]
  UNICODE_STRING Source; // [rsp+88h] [rbp-260h] BYREF
  __int64 v53; // [rsp+98h] [rbp-250h]
  PVOID v54; // [rsp+A0h] [rbp-248h] BYREF
  ULONG Seed; // [rsp+A8h] [rbp-240h] BYREF
  int v56; // [rsp+ACh] [rbp-23Ch] BYREF
  __int64 v57[2]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-228h]
  __int64 v59; // [rsp+C8h] [rbp-220h]
  PVOID Bcb[2]; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-208h]
  __int64 v62; // [rsp+E8h] [rbp-200h]
  PVOID P; // [rsp+F0h] [rbp-1F8h]
  void *Src; // [rsp+F8h] [rbp-1F0h] BYREF
  _UNICODE_STRING Destination; // [rsp+100h] [rbp-1E8h] BYREF
  PVOID v66[2]; // [rsp+110h] [rbp-1D8h] BYREF
  USHORT v67; // [rsp+120h] [rbp-1C8h]
  char *v68; // [rsp+128h] [rbp-1C0h]
  __int64 v69; // [rsp+130h] [rbp-1B8h]
  unsigned __int64 v70; // [rsp+138h] [rbp-1B0h] BYREF
  __int64 v71; // [rsp+140h] [rbp-1A8h]
  __int64 v72; // [rsp+148h] [rbp-1A0h]
  __int64 v73; // [rsp+150h] [rbp-198h]
  PVOID v74[2]; // [rsp+158h] [rbp-190h]
  __int64 v75; // [rsp+168h] [rbp-180h] BYREF
  __int64 v76[2]; // [rsp+170h] [rbp-178h] BYREF
  _QWORD v77[12]; // [rsp+180h] [rbp-168h] BYREF
  void *v78[14]; // [rsp+1E0h] [rbp-108h] BYREF
  _QWORD v79[10]; // [rsp+250h] [rbp-98h] BYREF

  v71 = a4;
  v62 = a3;
  v73 = a1;
  v69 = a6;
  Src = a8;
  v51 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v72 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v49 = v11;
  Source = 0LL;
  Destination = 0LL;
  v46 = 0;
  v54 = 0LL;
  v50 = 0;
  P = 0LL;
  *(_OWORD *)v76 = 0LL;
  *(_OWORD *)v74 = 0LL;
  *(_OWORD *)v66 = 0LL;
  LOWORD(v48) = 0;
  v56 = 0;
  memset(v78, 0, sizeof(v78));
  v53 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v58 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v61 = 0LL;
  v78[1] = &v78[4];
  v78[3] = &v78[7];
  LODWORD(v78[0]) = 1572864;
  LODWORD(v78[2]) = 3407872;
  memset(v79, 0, sizeof(v79));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v12 = 88;
  v57[0] = a1;
  v59 = a6;
  v13 = v62;
  v57[1] = v62;
  v74[1] = 0LL;
  v66[1] = 0LL;
  v14 = a7;
  if ( (a7 & 8) == 0 )
    v12 = 89;
  BYTE1(Bcb[1]) = v12;
  v15 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL))
      + 50;
  v67 = v15;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Seed = 0;
    v70 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v15;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v70 = *(unsigned int *)(v13 + 8)
        + ((*(unsigned __int16 *)(v13 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v13 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(&v70, Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v17 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v17, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465427LL);
      v51 = -1073741773;
      goto LABEL_90;
    }
    v18 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v59, 0);
      *v18 = 1;
    }
    if ( !*(_WORD *)(v59 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v59 + 168), v59, 0, 0LL, 0LL, (_OWORD *)(v59 + 624));
    if ( v71
      && *(_WORD *)v71 == 1795
      && *(_QWORD *)(v71 + 608) != v71 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2168LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465461LL);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), v11, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465476LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 )
    {
      if ( (a7 & 1) == 0 )
        goto LABEL_30;
      BYTE2(Bcb[1]) |= 4u;
    }
    if ( (a7 & 1) != 0 && ((a7 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) == 0) )
    {
      v19 = 1;
      goto LABEL_31;
    }
LABEL_30:
    v19 = 0;
LABEL_31:
    v20 = NtfsLookupEntry((_DWORD *)a1, v11, v19, &Source.Length, (__int64 *)&v54, &v50, 0LL, &v75, Bcb, 0LL);
    v21 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v20)) & 0x20;
    LOBYTE(Bcb[1]) = v21;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v13 = v62;
    if ( (v21 & 0x20) == 0 )
      break;
    v11 = v49;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
  {
    memset(v77, 0, 0x58uLL);
    Src = 0LL;
    NtfsLookupPrimaryLink(a1, v57[1], v77, &Src);
    v22 = (unsigned __int8 *)Src;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
    memmove(P, v22, 2LL * v22[64] + 66);
    NtfsCleanupAttributeContext(v23, v77);
  }
  v47 = BYTE1(Bcb[1]) & 1;
  if ( (BYTE1(Bcb[1]) & 1) != 0 )
  {
    v68 = 0LL;
    v48 = 0;
    v24 = v59;
    v25 = *(unsigned __int16 *)(a5 + 72) + *(unsigned __int16 *)(v59 + 624) + 2;
    v48 = v25;
    if ( v25 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 465603LL);
      v51 = -1073741562;
      goto LABEL_90;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25, 0x3066744Eu);
    v66[1] = PoolWithTag;
    v68 = PoolWithTag;
    memmove(PoolWithTag, *(const void **)(v59 + 632), *(unsigned __int16 *)(v24 + 624));
    v27 = &PoolWithTag[*(unsigned __int16 *)(v24 + 624)];
    v68 = v27;
    if ( *(_WORD *)(v69 + 624) == 2 )
    {
      v25 -= 2;
      v48 = v25;
      v28 = v27;
    }
    else
    {
      *(_WORD *)v27 = 92;
      v28 = v27 + 2;
      LOWORD(v27) = (_WORD)v27 + 2;
      v68 = v28;
    }
    memmove(v28, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
    LOWORD(v66[0]) = v25;
    WORD1(v66[0]) = v25;
    LOWORD(v48) = (_WORD)v27 - LOWORD(v66[1]);
    v14 = a7;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  LOBYTE(v79[9]) = 0;
  if ( *(int *)(v10 + 4) < 0 || (v29 = v79, (*(_DWORD *)(v53 + 80) & 0x20000) != 0) )
    v29 = 0LL;
  v30 = v57[1];
  NtfsRemoveLink(a1, v57[1], v59, (const void **)(a5 + 72), (__int64)v78, (__int64)v29);
  v31 = v53;
  if ( (v14 & 8) == 0
    && (*(_DWORD *)(v30 + 176) & 0x10000000) == 0
    && *(int *)(v10 + 4) >= 0
    && (*(_DWORD *)(v53 + 80) & 0x20000) == 0 )
  {
    v32 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
    v79[0] = *(_QWORD *)(v30 + 128);
    BYTE1(v79[9]) = (v32 & 2) != 0;
    if ( (a7 & 0x4000000) != 0 || (v33 = 1, (*(_DWORD *)(*(_QWORD *)(v59 + 168) + 16LL) & 0x400) == 0) )
      v33 = 0;
    FsRtlAddToTunnelCacheEx(
      v10 + 4728,
      *(_QWORD *)(*(_QWORD *)(v59 + 168) + 8LL),
      v78,
      &v78[2],
      (2 * BYTE1(v79[9])) | v33,
      80,
      v79);
    v31 = v53;
  }
  v69 = v57[1];
  if ( (*(_DWORD *)(v57[1] + 176) & 0x10000000) != 0 || *(int *)(v10 + 4) < 0 || (*(_DWORD *)(v31 + 80) & 0x20000) != 0 )
  {
    v34 = v49;
  }
  else
  {
    v56 = 80;
    v34 = v49;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v10 + 4728,
                            *(_QWORD *)(*(_QWORD *)(v49 + 168) + 8LL),
                            &Source,
                            v78,
                            &v78[2],
                            0,
                            &v56,
                            v79) )
    {
      v21 |= 0x40u;
      LOBYTE(Bcb[1]) = v21;
      if ( (v21 & 1) == 0 )
      {
        if ( LOBYTE(v79[9]) )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
          v21 |= 1u;
          LOBYTE(Bcb[1]) = v21;
        }
      }
    }
  }
  v35 = (v21 & 0x40) != 0;
  v36 = v57[1];
  NtfsAddLink(a1, v57[1], (__int64)v54, 0LL, (__int64)&v46, 0LL, 0LL, (unsigned __int64)v78 & -(__int64)v35, 0LL);
  if ( v35 )
  {
    NtfsSetTunneledData(a1, v36, (__int64)v79);
    *(_DWORD *)(v36 + 184) |= 0x40u;
    *(_DWORD *)(v36 + 4) |= 0x10u;
    if ( v46 == 2 )
      memmove(Source.Buffer, v78[1], Source.Length);
  }
  v37 = v46;
  v38 = v54;
  *((_BYTE *)v54 + 65) = v46;
  if ( (v37 & 3) == 2 )
    v38 = 0LL;
  NtfsMoveLinkToNewDir(
    a1,
    (__m128i *)&Destination,
    (__int64)&Source,
    v37,
    v34,
    v57[1],
    0,
    a5,
    (int)Bcb[1],
    (const void **)v76,
    10,
    (__int64)P,
    (__int64)v38);
  v49 = 0LL;
  LOBYTE(v39) = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  v40 = v62;
  if ( (unsigned __int8)(v39 - 1) <= 1u )
    v49 = (__int64)NtfsLookupLcbByFlags(v62, ((_BYTE)v39 == 1) + 1);
  NtfsRemovePrefix(v39, a5);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4976LL, *(unsigned int *)(a5 + 184), a5);
    *(_DWORD *)(a5 + 184) = 0;
    if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFFDF);
  }
  *(_DWORD *)(a5 + 156) = 0;
  v42 = v49;
  if ( v49 )
  {
    NtfsRemovePrefix(v41, v49);
    if ( (*(_DWORD *)(v42 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v42 + 48) + 96LL) + 4976LL, *(unsigned int *)(v42 + 184), v42);
      *(_DWORD *)(v42 + 184) = 0;
      if ( (*(_DWORD *)(v42 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v42 + 4), 0xFFFFFFDF);
    }
    LOBYTE(v42) = 0;
    *(_DWORD *)(v49 + 156) = 0;
  }
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v40);
  if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x40u);
  v43 = v69;
  if ( (*(_DWORD *)(v69 + 176) & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, v34, v71, (unsigned __int8 *)v54, v42);
  v44 = v59;
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v59 + 168), -1610612720);
  if ( v47 )
    NtfsReportDirNotify(
      a1,
      v44,
      v10,
      (unsigned int)v66,
      (unsigned __int16)v48,
      0LL,
      ((*(_DWORD *)(v43 + 176) & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v44 + 168),
      v57[1]);
LABEL_90:
  NtfsRenameCleanup((__int64)v57);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v74[1] )
    ExFreePoolWithTag(v74[1], 0);
  if ( v66[1] )
    ExFreePoolWithTag(v66[1], 0);
  if ( v54 )
    ExFreePoolWithTag(v54, 0);
  if ( v78[3] != &v78[7] )
    ExFreePoolWithTag(v78[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 168LL), 0);
  return v51;
}
