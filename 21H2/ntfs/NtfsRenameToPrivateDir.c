/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C013E790
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsConvertULongToMungedName @ 0x1C0016C64 (NtfsConvertULongToMungedName.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002A260 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C01210BC (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 *     NtfsSetTunneledData @ 0x1C0135BE0 (NtfsSetTunneledData.c)
 *     NtfsLookupLcbByFlags @ 0x1C0136E30 (NtfsLookupLcbByFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C013B960 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C013BE64 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C013BF98 (NtfsIsFileNameValid.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C013F5F8 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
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
  __int64 *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v33; // cl
  int v34; // r8d
  __int64 v35; // r12
  bool v36; // si
  char v37; // r8
  __int64 v38; // rbx
  char v39; // r9
  PVOID v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rsi
  __int64 v46; // rbx
  char v48; // [rsp+70h] [rbp-278h] BYREF
  char v49; // [rsp+71h] [rbp-277h]
  unsigned int v50; // [rsp+74h] [rbp-274h]
  __int64 v51; // [rsp+78h] [rbp-270h]
  __int16 v52[2]; // [rsp+80h] [rbp-268h] BYREF
  unsigned int v53; // [rsp+84h] [rbp-264h]
  UNICODE_STRING Source; // [rsp+88h] [rbp-260h] BYREF
  __int64 v55; // [rsp+98h] [rbp-250h]
  PVOID v56; // [rsp+A0h] [rbp-248h] BYREF
  ULONG Seed; // [rsp+A8h] [rbp-240h] BYREF
  int v58; // [rsp+ACh] [rbp-23Ch] BYREF
  int v59[4]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v60[2]; // [rsp+C0h] [rbp-228h]
  PVOID Bcb[2]; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-208h]
  __int64 v63; // [rsp+E8h] [rbp-200h]
  PVOID P; // [rsp+F0h] [rbp-1F8h]
  void *Src; // [rsp+F8h] [rbp-1F0h]
  _UNICODE_STRING Destination; // [rsp+100h] [rbp-1E8h] BYREF
  PVOID v67[2]; // [rsp+110h] [rbp-1D8h] BYREF
  USHORT v68; // [rsp+120h] [rbp-1C8h]
  char *v69; // [rsp+128h] [rbp-1C0h]
  __int64 v70; // [rsp+130h] [rbp-1B8h]
  unsigned __int64 v71; // [rsp+138h] [rbp-1B0h] BYREF
  __int64 v72; // [rsp+140h] [rbp-1A8h]
  __int64 v73; // [rsp+148h] [rbp-1A0h]
  __int64 v74; // [rsp+150h] [rbp-198h]
  PVOID v75[2]; // [rsp+158h] [rbp-190h]
  __int64 v76; // [rsp+168h] [rbp-180h] BYREF
  __int64 v77[2]; // [rsp+170h] [rbp-178h] BYREF
  __int64 v78[12]; // [rsp+180h] [rbp-168h] BYREF
  __int64 v79[14]; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v80[10]; // [rsp+250h] [rbp-98h] BYREF

  v72 = a4;
  v63 = a3;
  v74 = a1;
  v70 = a6;
  Src = a8;
  v53 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v73 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v51 = v11;
  Source = 0LL;
  Destination = 0LL;
  v48 = 0;
  v56 = 0LL;
  v52[0] = 0;
  P = 0LL;
  *(_OWORD *)v77 = 0LL;
  *(_OWORD *)v75 = 0LL;
  *(_OWORD *)v67 = 0LL;
  LOWORD(v50) = 0;
  v58 = 0;
  memset(v79, 0, sizeof(v79));
  v55 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v60[0] = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v62 = 0LL;
  v79[1] = (__int64)&v79[4];
  v79[3] = (__int64)&v79[7];
  LODWORD(v79[0]) = 1572864;
  LODWORD(v79[2]) = 3407872;
  memset(v80, 0, sizeof(v80));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v12 = 88;
  *(_QWORD *)v59 = a1;
  v60[1] = a6;
  v13 = v63;
  *(_QWORD *)&v59[2] = v63;
  v75[1] = 0LL;
  v67[1] = 0LL;
  v14 = a7;
  if ( (a7 & 8) == 0 )
    v12 = 89;
  BYTE1(Bcb[1]) = v12;
  v15 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL))
      + 50;
  v68 = v15;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Seed = 0;
    v71 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v15;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v71 = *(unsigned int *)(v13 + 8)
        + ((*(unsigned __int16 *)(v13 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v13 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(&v71, Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v17 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v17, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465427LL);
      v53 = -1073741773;
      goto LABEL_92;
    }
    v18 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v60[1], 0);
      *v18 = 1;
    }
    if ( !*(_WORD *)(v60[1] + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v60[1] + 168),
        v60[1],
        0,
        0LL,
        0LL,
        (_OWORD *)(v60[1] + 624));
    if ( v72
      && *(_WORD *)v72 == 1795
      && *(_QWORD *)(v72 + 608) != v72 + 608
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
    v20 = NtfsLookupEntry(a1, v11, v19, &Source.Length, &v56, v52, 0LL, &v76, Bcb, 0LL);
    v21 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v20)) & 0x20;
    LOBYTE(Bcb[1]) = v21;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v13 = v63;
    if ( (v21 & 0x20) == 0 )
      break;
    v11 = v51;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
  {
    memset(v78, 0, 0x58uLL);
    Src = 0LL;
    NtfsLookupPrimaryLink(a1, v59[2], (__int64)v78);
    v22 = (unsigned __int8 *)Src;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
    memmove(P, v22, 2LL * v22[64] + 66);
    NtfsCleanupAttributeContext(v23, v78);
  }
  v49 = BYTE1(Bcb[1]) & 1;
  if ( (BYTE1(Bcb[1]) & 1) != 0 )
  {
    v69 = 0LL;
    v50 = 0;
    v24 = v60[1];
    v25 = *(unsigned __int16 *)(a5 + 72) + *(unsigned __int16 *)(v60[1] + 624) + 2;
    v50 = v25;
    if ( v25 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 465603LL);
      v53 = -1073741562;
      goto LABEL_92;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25, 0x3066744Eu);
    v67[1] = PoolWithTag;
    v69 = PoolWithTag;
    memmove(PoolWithTag, *(const void **)(v60[1] + 632), *(unsigned __int16 *)(v24 + 624));
    v27 = &PoolWithTag[*(unsigned __int16 *)(v24 + 624)];
    v69 = v27;
    if ( *(_WORD *)(v70 + 624) == 2 )
    {
      v25 -= 2;
      v50 = v25;
      v28 = v27;
    }
    else
    {
      *(_WORD *)v27 = 92;
      v28 = v27 + 2;
      LOWORD(v27) = (_WORD)v27 + 2;
      v69 = v28;
    }
    memmove(v28, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
    LOWORD(v67[0]) = v25;
    WORD1(v67[0]) = v25;
    LOWORD(v50) = (_WORD)v27 - LOWORD(v67[1]);
    v14 = a7;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  LOBYTE(v80[9]) = 0;
  if ( *(int *)(v10 + 4) < 0 || (v29 = v80, (*(_DWORD *)(v55 + 80) & 0x20000) != 0) )
    v29 = 0LL;
  v30 = *(_QWORD *)&v59[2];
  NtfsRemoveLink(a1, *(__int64 *)&v59[2], v60[1], (const void **)(a5 + 72), (__int64)v79, (__int64)v29);
  v32 = v55;
  if ( (v14 & 8) == 0
    && (*(_DWORD *)(v30 + 176) & 0x10000000) == 0
    && *(int *)(v10 + 4) >= 0
    && (*(_DWORD *)(v55 + 80) & 0x20000) == 0 )
  {
    v33 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
    v80[0] = *(_QWORD *)(v30 + 128);
    BYTE1(v80[9]) = (v33 & 2) != 0;
    if ( (a7 & 0x4000000) != 0 || (v34 = 1, (*(_DWORD *)(*(_QWORD *)(v60[1] + 168) + 16LL) & 0x400) == 0) )
      v34 = 0;
    FsRtlAddToTunnelCacheEx(
      v10 + 4728,
      *(_QWORD *)(*(_QWORD *)(v60[1] + 168) + 8LL),
      v79,
      &v79[2],
      (2 * BYTE1(v80[9])) | v34,
      80,
      v80);
    v32 = v55;
  }
  v70 = *(_QWORD *)&v59[2];
  if ( (*(_DWORD *)(*(_QWORD *)&v59[2] + 176LL) & 0x10000000) != 0
    || *(int *)(v10 + 4) < 0
    || (*(_DWORD *)(v32 + 80) & 0x20000) != 0 )
  {
    v35 = v51;
  }
  else
  {
    v58 = 80;
    v35 = v51;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v10 + 4728,
                            *(_QWORD *)(*(_QWORD *)(v51 + 168) + 8LL),
                            &Source,
                            v79,
                            &v79[2],
                            0,
                            &v58,
                            v80) )
    {
      v21 |= 0x40u;
      LOBYTE(Bcb[1]) = v21;
      if ( (v21 & 1) == 0 )
      {
        if ( LOBYTE(v80[9]) )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
          v21 |= 1u;
          LOBYTE(Bcb[1]) = v21;
        }
      }
    }
  }
  v36 = (v21 & 0x40) != 0;
  v37 = BYTE1(v80[9]);
  if ( !v36 )
    v37 = 0;
  LOBYTE(v31) = (BYTE2(Bcb[1]) & 4) != 0;
  v38 = *(_QWORD *)&v59[2];
  NtfsAddLink(
    a1,
    v31,
    v37,
    v35,
    *(__int64 *)&v59[2],
    (__int64)v56,
    0LL,
    &v48,
    0LL,
    0LL,
    (unsigned __int64)v79 & -(__int64)v36,
    0LL);
  if ( v36 )
  {
    NtfsSetTunneledData(a1, v38, (__int64)v80);
    *(_DWORD *)(v38 + 184) |= 0x40u;
    *(_DWORD *)(v38 + 4) |= 0x10u;
    if ( v48 == 2 )
      memmove(Source.Buffer, (const void *)v79[1], Source.Length);
  }
  v39 = v48;
  v40 = v56;
  *((_BYTE *)v56 + 65) = v48;
  if ( (v39 & 3) == 2 )
    v40 = 0LL;
  NtfsMoveLinkToNewDir(
    a1,
    (__m128i *)&Destination,
    (__int64)&Source,
    v39,
    v35,
    *(__int64 *)&v59[2],
    0,
    a5,
    (int)Bcb[1],
    (const void **)v77,
    10,
    (__int64)P,
    (__int64)v40);
  v51 = 0LL;
  LOBYTE(v41) = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  v42 = v63;
  if ( (unsigned __int8)(v41 - 1) <= 1u )
    v51 = (__int64)NtfsLookupLcbByFlags(v63, ((_BYTE)v41 == 1) + 1);
  NtfsRemovePrefix(v41, a5);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4976LL), *(_DWORD *)(a5 + 184), a5);
    *(_DWORD *)(a5 + 184) = 0;
    if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFFDF);
  }
  *(_DWORD *)(a5 + 156) = 0;
  v44 = v51;
  if ( v51 )
  {
    NtfsRemovePrefix(v43, v51);
    if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 48) + 96LL) + 4976LL),
        *(_DWORD *)(v44 + 184),
        v44);
      *(_DWORD *)(v44 + 184) = 0;
      if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v44 + 4), 0xFFFFFFDF);
    }
    LOBYTE(v44) = 0;
    *(_DWORD *)(v51 + 156) = 0;
  }
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v42);
  if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x40u);
  v45 = v70;
  if ( (*(_DWORD *)(v70 + 176) & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, v44);
  v46 = v60[1];
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v60[1] + 168), -1610612720);
  if ( v49 )
    NtfsReportDirNotify(
      a1,
      v46,
      v10,
      (unsigned __int16 *)v67,
      (unsigned __int16)v50,
      0LL,
      ((*(_DWORD *)(v45 + 176) & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v46 + 168),
      *(__int64 *)&v59[2]);
LABEL_92:
  NtfsRenameCleanup((__int64)v59);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v75[1] )
    ExFreePoolWithTag(v75[1], 0);
  if ( v67[1] )
    ExFreePoolWithTag(v67[1], 0);
  if ( v56 )
    ExFreePoolWithTag(v56, 0);
  if ( (__int64 *)v79[3] != &v79[7] )
    ExFreePoolWithTag((PVOID)v79[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 168LL), 0);
  return v53;
}
