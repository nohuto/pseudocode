/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00EDE50
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DAB8 (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x1C0034432 (_local_unwind_0.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0047D60 (TxfDereferenceForDefaultReader.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C0047F14 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D19EC (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C00D43E4 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D46A0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D8EC0 (NtfsQueryNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQueryStandardInfo @ 0x1C00EA458 (NtfsQueryStandardInfo.c)
 *     NtfsQueryStatInfo @ 0x1C00EA770 (NtfsQueryStatInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryBasicInfo @ 0x1C014D2D0 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014F9F4 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryEaInfo @ 0x1C0152894 (NtfsQueryEaInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryStreamsInfo @ 0x1C0154154 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryIdInfo @ 0x1C015C4D4 (NtfsQueryIdInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C015D42C (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015EC94 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryLinksInfo @ 0x1C0176D24 (NtfsQueryLinksInfo.c)
 *     NtfsGetSfioReservation @ 0x1C020CEFC (NtfsGetSfioReservation.c)
 *     NtfsQueryStatLxInfo @ 0x1C020D600 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStorageReserveIdInfo @ 0x1C02515A0 (NtfsQueryStorageReserveIdInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  int AlternateNameInfo; // edi
  __int64 v7; // r15
  unsigned __int64 v8; // r13
  _QWORD *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r14
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // eax
  void *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // edx
  NTSTATUS v33; // edi
  __int64 v34; // rcx
  __int64 v35; // r10
  __int64 v36; // rcx
  __int16 v38; // dx
  __int64 v39; // r8
  unsigned __int64 v40; // r12
  char v41; // r9
  __int64 v42; // rdi
  __int64 v43; // r13
  int v44; // edx
  int v45; // edx
  int v46; // edi
  __int64 v47; // [rsp+0h] [rbp-F8h] BYREF
  void *v48; // [rsp+20h] [rbp-D8h]
  __int64 v49; // [rsp+28h] [rbp-D0h]
  int v50; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v51; // [rsp+44h] [rbp-B4h]
  char v52; // [rsp+48h] [rbp-B0h]
  char v53; // [rsp+49h] [rbp-AFh]
  __int64 v54; // [rsp+50h] [rbp-A8h]
  __int64 v55; // [rsp+58h] [rbp-A0h]
  __int64 v56; // [rsp+60h] [rbp-98h]
  BOOL v57; // [rsp+68h] [rbp-90h]
  int v58[2]; // [rsp+70h] [rbp-88h]
  __int64 v59; // [rsp+78h] [rbp-80h]
  int v60; // [rsp+80h] [rbp-78h]
  __int64 v61; // [rsp+88h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-68h] BYREF
  __int64 *v63; // [rsp+B0h] [rbp-48h]
  char v65; // [rsp+110h] [rbp+18h]
  char v66; // [rsp+118h] [rbp+20h]

  v63 = &v47;
  v5 = 0LL;
  AlternateNameInfo = 0;
  v51 = 0;
  v59 = 0LL;
  v7 = 0LL;
  v55 = 0LL;
  v65 = 0;
  v53 = 0;
  v66 = 0;
  v57 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v52 = 0;
  v61 = *(_QWORD *)(a2 + 184);
  v50 = *(_DWORD *)(v61 + 8);
  v8 = *(int *)(v61 + 16);
  v9 = *(_QWORD **)(a2 + 24);
  v10 = *(_QWORD *)(v61 + 48);
  *(_QWORD *)v58 = v10;
  v11 = *(_QWORD *)(v10 + 24);
  v56 = v11;
  if ( v11 )
  {
    v59 = *(_QWORD *)(v11 + 176);
    v12 = *(_QWORD *)(v10 + 32);
    v54 = v12;
    v7 = *(_QWORD *)(v11 + 168);
    v55 = v7;
    v13 = *(_DWORD *)(v59 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5;
  }
  else
  {
    v12 = 0LL;
    v54 = 0LL;
    v14 = 1;
  }
  v60 = v14;
  if ( v14 != 2 )
  {
    v15 = v14 - 3;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        AlternateNameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_18;
        v18 = 984306LL;
        goto LABEL_17;
      }
      v17 = v16 - 1;
      if ( !v17 )
        goto LABEL_35;
      if ( v17 != 1 )
      {
        AlternateNameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_18:
          v51 = AlternateNameInfo;
          v7 = v55;
          v11 = v56;
          v12 = v54;
          goto LABEL_159;
        }
        v18 = 984775LL;
LABEL_17:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AlternateNameInfo, v18);
        goto LABEL_18;
      }
    }
  }
  v19 = *(_DWORD *)(v12 + 4);
  if ( (v19 & 8) != 0 || (*(_DWORD *)(v12 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 8) != 0 && !*(_QWORD *)(v12 + 72) && (_DWORD)v8 == 21 )
    {
      AlternateNameInfo = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v18 = 984324LL;
      goto LABEL_17;
    }
    if ( (unsigned int)v8 <= 0x30 )
    {
      v20 = 0x1000000040200LL;
      if ( _bittest64(&v20, v8) )
      {
        if ( (v19 & 0x88) == 0x88 )
        {
          AlternateNameInfo = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_18;
          v18 = 984349LL;
          goto LABEL_17;
        }
        LOBYTE(v5) = 1;
        v21 = v59;
        v22 = a1;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
        {
          NtfsAcquireSharedVcb(a1, v59, v5);
LABEL_42:
          v53 = 1;
          goto LABEL_43;
        }
LABEL_41:
        NtfsAcquireExclusiveVcb(v22, v21, v5);
        goto LABEL_42;
      }
    }
  }
LABEL_35:
  if ( !v12 || (_DWORD)v8 == 48 || *(_QWORD *)(v7 + 320) && (_DWORD)v8 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v27 = *(_DWORD *)(a1 + 288);
        if ( !v27 )
          break;
        v28 = v27 - 1;
        *(_DWORD *)(a1 + 288) = v28;
        v29 = *(void **)(a1 + 16 * (v28 + 19LL));
        if ( v29 )
        {
          CcUnpinData(v29);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v59 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901683LL);
      goto LABEL_42;
    }
    LOBYTE(v5) = 1;
    v21 = v59;
    v22 = a1;
    goto LABEL_41;
  }
LABEL_43:
  v23 = (unsigned int)(v8 - 5);
  if ( (unsigned int)v23 <= 0x3F && (v24 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v24, v23))
    || (_DWORD)v8 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v11 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
        v66 = 1;
        if ( (_DWORD)v8 != 54 )
          NtfsLockFsRtlHeader(a1, v11);
      }
      NtfsAcquireExclusiveFcb(a1, v7, v11, 0);
      v65 = 1;
    }
  }
  if ( !v66 )
  {
    if ( *(_QWORD *)(v11 + 16) )
    {
      NtfsAcquirePagingShared(a1, v11, 1u, 0LL);
      v66 = 1;
      if ( (_DWORD)v8 != 54 )
      {
        FsRtlAcquireEofLock(v11 + 104, v11 + 144);
        if ( a1 )
          *(_QWORD *)(a1 + 56) = v11;
      }
    }
  }
  v25 = (unsigned int)(v8 - 9);
  if ( (unsigned int)v25 <= 0x3A && (v26 = 0x400008000000201LL, _bittest64(&v26, v25)) )
  {
    if ( !v65 )
    {
      NtfsAcquireExclusiveFcb(a1, v7, v11, 8);
LABEL_68:
      v65 = 1;
    }
  }
  else if ( !v65 )
  {
    NtfsAcquireSharedFcb(a1, v7, v11, 0);
    goto LABEL_68;
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 0x8000) != 0 )
    {
      v30 = *(_QWORD *)(v7 + 320);
      if ( v30 )
      {
        if ( (*(_DWORD *)(v30 + 4) & 0x200000) != 0
          || (v31 = *(_QWORD *)(v11 + 512)) != 0 && (*(_DWORD *)(v31 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984503LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984503LL);
        }
      }
    }
  }
  v32 = *(_DWORD *)(v11 + 496);
  if ( (v32 & 0x10000) != 0 || (*(_DWORD *)(v59 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984516LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984516LL);
  }
  if ( (v32 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984524LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984524LL);
  }
  if ( v12 )
  {
    if ( *(int *)(v12 + 4) >= 0 )
    {
      AlternateNameInfo = TxfSetupTransactionContextFromCcb(a1, *(__int64 *)v58, 0, 0, (__int64)v48);
      v51 = AlternateNameInfo;
      if ( AlternateNameInfo )
      {
        v33 = v51;
        if ( NtfsStatusDebugFlags
          && (((v51 - 294) & 0xFFFFFFFA) != 0 || v51 == 295)
          && v51 < 0xFFFFFFED
          && v51 != -1073741802
          && v51 + 2147483643 > 1
          && v51 != 259
          && v51 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v51, 984536LL);
        }
        ExRaiseStatus(v33);
      }
      v34 = *(_QWORD *)(v12 + 80);
      v57 = v34 && (*(_DWORD *)(v34 + 4) & 2) != 0 && *(_DWORD *)(v34 + 36);
    }
    v35 = *(_QWORD *)v58;
  }
  else
  {
    v35 = *(_QWORD *)v58;
    if ( *(_QWORD *)(*(_QWORD *)v58 + 40LL) != *(_QWORD *)(v11 + 272) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984548LL);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)v8 > 0x3B || (v36 = 0x8410004004442F0LL, !_bittest64(&v36, v8)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984573LL);
        LOBYTE(a4) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984574LL);
        local_unwind_0();
        return 3221225485LL;
      }
    }
  }
  v38 = *(_WORD *)(*(_QWORD *)(v7 + 104) + 4LL);
  if ( (v38 & 7) != 0 )
  {
    v39 = MEMORY[0xFFFFF78000000014];
    _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v7 + 104) + 4LL), 0xFFF8u);
    v7 = v55;
    if ( (v38 & 2) != 0 )
      *(_QWORD *)(v55 + 136) = v39;
    if ( (v38 & 4) != 0 )
      *(_QWORD *)(v7 + 144) = v39;
    if ( (v38 & 1) != 0 && ((dword_1C0095154 & 1) == 0 || (v38 & 6) != 0 || (*(_DWORD *)(v7 + 4) & 0x10) != 0) )
      *(_QWORD *)(v7 + 192) = v39;
    v12 = v54;
    v11 = v56;
    AlternateNameInfo = v51;
  }
  switch ( (_DWORD)v8 )
  {
    case 6:
      *v9 = 0LL;
      v50 -= 8;
      *v9 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 8LL);
      break;
    case 0x30:
      v41 = 1;
LABEL_154:
      AlternateNameInfo = NtfsQueryNameInfo(a1, v35, v11, v41, (__int64)v9, &v50, v12);
      v51 = AlternateNameInfo;
      break;
    case 5:
      NtfsQueryStandardInfo(a1, v35, v11, (__int64)v9, &v50, v12);
      break;
    case 0x12:
      v50 -= 12;
      NtfsQueryBasicInfo(v35, v11, (_DWORD)v9, (unsigned int)&v50, v12);
      v42 = *(_QWORD *)v58;
      NtfsQueryStandardInfo(a1, *(__int64 *)v58, v11, (__int64)(v9 + 5), &v50, v12);
      v9[8] = 0LL;
      v50 -= 8;
      v9[8] = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 8LL);
      NtfsQueryEaInfo(a1, v11, v9 + 9, &v50);
      v9[10] = 0LL;
      v50 -= 8;
      v9[10] = *(_QWORD *)(v42 + 104);
      AlternateNameInfo = NtfsQueryNameInfo(a1, v42, v11, 0, (__int64)(v9 + 12), &v50, v12);
      v51 = AlternateNameInfo;
      break;
    case 9:
      v41 = 0;
      goto LABEL_154;
    default:
      switch ( (int)v8 )
      {
        case 4:
          NtfsQueryBasicInfo(v35, v11, (_DWORD)v9, (unsigned int)&v50, v12);
          goto LABEL_159;
        case 7:
          NtfsQueryEaInfo(a1, v11, v9, &v50);
          goto LABEL_159;
        case 14:
          *v9 = 0LL;
          v50 -= 8;
          *v9 = *(_QWORD *)(v35 + 104);
          goto LABEL_159;
        case 21:
          AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, v11, v12, (__int64)v9, (unsigned int *)&v50);
          v51 = AlternateNameInfo;
          goto LABEL_159;
        case 22:
          AlternateNameInfo = NtfsQueryStreamsInfo(a1, v7, v9, &v50);
          v51 = AlternateNameInfo;
          goto LABEL_159;
        case 28:
          AlternateNameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v9, (__int64)&v50);
          v51 = AlternateNameInfo;
          goto LABEL_159;
        case 34:
          NtfsQueryNetworkOpenInfo(a1, v35, v11, (__int64)v9, &v50, v12);
          goto LABEL_159;
        case 35:
          NtfsQueryAttributeTagInfo(a1, v35, v11, v12, (__int64)v9, &v50);
          goto LABEL_159;
        case 44:
          if ( v60 == 2 )
          {
            v48 = v9;
            v40 = a2;
            AlternateNameInfo = NtfsGetSfioReservation(a1, a2, v35, v59, v48, &v50);
            v51 = AlternateNameInfo;
            goto LABEL_160;
          }
          AlternateNameInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_18;
          v18 = 984702LL;
          break;
        case 46:
          v40 = a2;
          AlternateNameInfo = NtfsQueryLinksInfo(a1, a2, v7, (unsigned int)&v50, v12);
          v51 = AlternateNameInfo;
          goto LABEL_160;
        case 54:
          v50 -= 12;
          if ( (*(_DWORD *)(v11 + 184) & 0x20) == 0 && *(_DWORD *)(v11 + 240) != 160 )
            NtfsUpdateScbFromAttribute(a1, v11, 0LL);
          NtfsFillStandardLinkInfo(a1, v12);
          goto LABEL_159;
        case 59:
          NtfsQueryIdInfo(v11, v9, &v50);
          goto LABEL_159;
        case 67:
          AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(0x1C0000000LL, v7, v9, &v50);
          v51 = AlternateNameInfo;
          goto LABEL_159;
        case 68:
          SeCaptureSubjectContext(&SubjectContext);
          v52 = 1;
          NtfsQueryStatInfo(a1, (__int64)&SubjectContext, *(__int64 *)v58, v11, v9, &v50, v12, 1);
          goto LABEL_159;
        case 70:
          SeCaptureSubjectContext(&SubjectContext);
          v52 = 1;
          AlternateNameInfo = NtfsQueryStatLxInfo(
                                a1,
                                (unsigned int)&SubjectContext,
                                v58[0],
                                v11,
                                (__int64)v9,
                                (__int64)&v50,
                                v12);
          v51 = AlternateNameInfo;
          goto LABEL_159;
        case 71:
          v49 = (__int64)v9;
          v40 = a2;
          AlternateNameInfo = NtfsQueryCaseSensitiveInfo(0xC0000000, a2, v11, 0, v12, v49, (__int64)&v50);
          v51 = AlternateNameInfo;
          goto LABEL_160;
        case 74:
          AlternateNameInfo = NtfsQueryStorageReserveIdInfo(0x1C0000000uLL, v7, v9, &v50);
          v51 = AlternateNameInfo;
          goto LABEL_159;
        default:
          AlternateNameInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_18;
          v18 = 984766LL;
          goto LABEL_17;
      }
      goto LABEL_17;
  }
LABEL_159:
  v40 = a2;
LABEL_160:
  *(_QWORD *)(v40 + 56) = (unsigned int)(*(_DWORD *)(v61 + 8) - v50);
  v43 = *(_QWORD *)(a1 + 136);
  if ( a1 != v43 && *(_BYTE *)(a1 + 28) == 3 )
    v43 = a1;
  v44 = *(_DWORD *)(v43 + 20);
  if ( v44 < 0 )
    NtfsRaiseStatusInternal(a1, v44, 0, 0, 0LL);
  if ( AlternateNameInfo < 0 && *(_DWORD *)(v43 + 24) )
    NtfsRaiseStatusInternal(a1, AlternateNameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v45 = *(_DWORD *)(v43 + 20);
    if ( v45 < 0 )
      NtfsRaiseStatusInternal(a1, v45, 0, 0, 0LL);
  }
  if ( v52 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v66 && *(_QWORD *)(v11 + 16) )
  {
    if ( *(_WORD *)v11 != 1794 )
      v11 = *(_QWORD *)(v11 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
  }
  if ( v57 )
    TxfDereferenceForDefaultReader(v12);
  if ( v65 )
    NtfsReleaseFcbEx(a1, v7, 0);
  if ( v53 )
    NtfsReleaseVcb(a1, v59);
  if ( AlternateNameInfo == -2147467259 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 2147500037LL, 984835LL);
  v46 = v51;
  if ( NtfsStatusDebugFlags
    && v51
    && v51 != 294
    && v51 - 298 > 1
    && v51 < 0xFFFFFFED
    && v51 != -1073741802
    && v51 + 2147483643 > 1
    && v51 != 259
    && v51 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v51, 984838LL);
  }
  LOBYTE(a4) = v40 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v40, v46, a4, v46 >= 0);
  return (unsigned int)v46;
}
