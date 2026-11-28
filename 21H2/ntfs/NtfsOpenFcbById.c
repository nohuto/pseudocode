/*
 * XREFs of NtfsOpenFcbById @ 0x1C0163154
 * Callers:
 *     NtfsFindStartingNode @ 0x1C010A0A0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000B9B4 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0015140 (NtfsHandlePagingFile.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00229EC (TxfIsCurrentHandleInTransaction.c)
 *     TxfLinksVisibleToTransaction @ 0x1C002A594 (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromMemory @ 0x1C010251C (NtfsUpdateScbFromMemory.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0126140 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01284B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C01642FC (NtfsCheckValidSystemFileAccess.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFcbById(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _WORD *a5, int a6, __int64 a7)
{
  __int64 v7; // r12
  __int64 v10; // r14
  __int64 v11; // rdi
  __int16 v12; // bx
  char v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  char v17; // r12
  int v18; // ebx
  __int64 v19; // rbx
  int v20; // eax
  _IRP *v21; // rbx
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // r12d
  _WORD *v26; // r13
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rcx
  _QWORD *v36; // r13
  __int64 v37; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v46; // r9
  bool v47; // [rsp+A8h] [rbp-E8h]
  char v48; // [rsp+A9h] [rbp-E7h]
  int v49; // [rsp+ACh] [rbp-E4h]
  char v50; // [rsp+B1h] [rbp-DFh] BYREF
  char updated; // [rsp+B2h] [rbp-DEh]
  int v52[2]; // [rsp+B8h] [rbp-D8h]
  char v53; // [rsp+C0h] [rbp-D0h]
  int v54; // [rsp+C4h] [rbp-CCh] BYREF
  __int16 v55; // [rsp+C8h] [rbp-C8h] BYREF
  int v56; // [rsp+D0h] [rbp-C0h] BYREF
  int v57; // [rsp+D4h] [rbp-BCh] BYREF
  int v58; // [rsp+D8h] [rbp-B8h] BYREF
  _IRP *v59; // [rsp+E0h] [rbp-B0h]
  __int64 v60; // [rsp+E8h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+F0h] [rbp-A0h] BYREF
  int v62; // [rsp+F8h] [rbp-98h]
  __int64 v63; // [rsp+100h] [rbp-90h]
  __int64 v64; // [rsp+108h] [rbp-88h]
  __int64 v65; // [rsp+110h] [rbp-80h]
  __int64 v66; // [rsp+118h] [rbp-78h]
  __int64 v67; // [rsp+120h] [rbp-70h]
  _OWORD v68[2]; // [rsp+128h] [rbp-68h] BYREF
  __int64 v69; // [rsp+148h] [rbp-48h]

  v7 = a4;
  v66 = a3;
  v59 = a2;
  v64 = a1;
  v60 = a4;
  v61 = (__int64)a5;
  v10 = a7;
  v63 = a7;
  v55 = 0;
  v56 = 0;
  v50 = 0;
  v11 = 0LL;
  *(_QWORD *)v52 = 0LL;
  v54 = 0;
  v57 = 0;
  v12 = 0;
  v62 = 0;
  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  updated = 0;
  v48 = 0;
  v47 = 0;
  v58 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (v35 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v35 + 104, v35 + 144);
      v13 = 1;
      ++*(_DWORD *)(a3 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      *(_QWORD *)(v10 + 120) = a3;
      v7 = v60;
    }
    else
    {
      v13 = 1;
    }
    if ( *(_QWORD *)(v10 + 96) )
    {
      v11 = *(_QWORD *)(v10 + 96);
      *(_QWORD *)v52 = v11;
      v54 |= 1u;
      v17 = 0;
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 96);
      v67 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v14 + 492);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0LL, 0);
      v48 = 1;
      v16 = *(_QWORD *)(a1 + 96);
      if ( v67 >= *(_QWORD *)(*(_QWORD *)(v16 + 48) + 32LL) )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v34 = 662611LL;
        goto LABEL_58;
      }
      v17 = 0;
      NtfsQueryMftRecord(a1, v16, (int)&v60, v15, &v55, 0LL, &v56);
      if ( v55 != HIWORD(v60) || (v56 & 0xB) != 3 )
      {
        v18 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 662633LL;
          goto LABEL_58;
        }
LABEL_59:
        v49 = v18;
        v11 = *(_QWORD *)v52;
        goto LABEL_120;
      }
      if ( (v56 & 0x10) != 0 )
      {
        v61 = (__int64)&NtfsFileNameIndex;
        a6 = 160;
        v12 = 0x8000;
        v62 = 0x8000;
      }
    }
    v18 = NtfsCheckValidAttributeAccess(
            v11 + 128,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            (v11 + 128) & -(__int64)((v54 & 1) != 0),
            (PCUNICODE_STRING *)&v61,
            &a6,
            v12,
            &v57,
            &v50);
    v49 = v18;
    if ( v18 < 0 )
    {
LABEL_120:
      if ( v47 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
        v18 = v49;
        LODWORD(v11) = v52[0];
      }
      if ( v48 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      if ( v18 != 871 && v18 != 259 )
      {
        v44 = *(_QWORD *)(v10 + 120);
        if ( v44 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL, *(_QWORD *)(v44 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 144LL);
          *(_QWORD *)(v10 + 120) = 0LL;
        }
      }
      if ( v18 < 0 )
      {
        v46 = *(_QWORD *)(v10 + 104);
        if ( v46 )
        {
          if ( *(_QWORD *)(v10 + 112) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), v11, v46, v10 + 112);
        }
      }
      return (unsigned int)v18;
    }
    if ( !*(_QWORD *)(v10 + 96) )
    {
      v19 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 96),
              0LL,
              v60,
              (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
              &v54);
      *(_QWORD *)v52 = v19;
      v47 = (v54 & 4) != 0;
      if ( (v54 & 2) != 0 )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v34 = 662706LL;
        goto LABEL_58;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      v48 = 0;
      NtfsAcquireFcbWithPaging(a1, v19, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v47 = 0;
      v11 = *(_QWORD *)v52;
      if ( (*(_DWORD *)(*(_QWORD *)v52 + 4LL) & 0x100) != 0
        && (unsigned int)(*(_DWORD *)(*(_QWORD *)v52 + 8LL) - 12) > 3 )
      {
        NtfsAcquireParentForSystemFile(a1, v52[0]);
      }
      *(_QWORD *)(v10 + 96) = v11;
    }
    v20 = *(_DWORD *)(v11 + 4);
    if ( (v20 & 1) != 0 )
    {
      v18 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v34 = 662758LL;
      goto LABEL_58;
    }
    v21 = v59;
    if ( (v20 & 0x20100) != 0 && *(_DWORD *)(v11 + 8) != 3 )
    {
      LOBYTE(v33) = NtfsEffectiveMode((__int64)v59);
      if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v11, *(_QWORD *)(v10 + 176), v33, &v57) )
      {
        v18 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 662776LL;
LABEL_58:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, v34);
          goto LABEL_59;
        }
        goto LABEL_59;
      }
    }
    if ( (v54 & 1) != 0 )
    {
      v18 = NtfsHandlePagingFile(a1, (__int64)v21, v11);
      v49 = v18;
      if ( v18 < 0 )
        goto LABEL_120;
    }
    if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, (__int64)v68);
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v11);
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    v22 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
    if ( (v22 & 1) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662849LL);
      NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662849LL);
    }
    if ( (v22 & 0x40) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662855LL);
      NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662855LL);
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), &v58, 0) )
    {
      if ( *(_DWORD *)(v11 + 8) < 0x10u || (v58 & 7) != 0 )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v34 = 662891LL;
        goto LABEL_58;
      }
      if ( *(_WORD *)v10 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
        {
          v18 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v34 = 662917LL;
          goto LABEL_58;
        }
        v36 = 0LL;
        v37 = 0LL;
        v65 = 0LL;
        LOBYTE(v23) = 0;
LABEL_84:
        NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v23, v11, v36);
        v36 = NextParentLcbUnsafe;
        if ( NextParentLcbUnsafe )
        {
          if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) == 0 )
          {
            if ( !(_BYTE)v23 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              LOBYTE(v23) = 1;
            }
            do
            {
              v39 = v36 + 15;
              if ( v37 )
              {
                v40 = *(_QWORD **)(v37 + 56);
                if ( v40 == v39 )
                {
LABEL_99:
                  v37 = 0LL;
                  goto LABEL_100;
                }
                v37 = (__int64)(v40 - 7);
              }
              else
              {
                if ( (_QWORD *)*v39 == v39 )
                  goto LABEL_99;
                v37 = v36[15] - 56LL;
              }
LABEL_100:
              v65 = v37;
              if ( !v37 )
                goto LABEL_84;
            }
            while ( (*(_DWORD *)(v37 + 8) & 0x10000) == 0 );
          }
          v17 = 1;
        }
        if ( (_BYTE)v23 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
        if ( !v17 )
        {
          v18 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v34 = 662986LL;
          goto LABEL_58;
        }
      }
    }
    v24 = *(_QWORD *)(v11 + 328);
    if ( v24 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), 0LL, 0) )
      {
        v41 = *(_QWORD *)(v11 + 328);
        v42 = *(_QWORD *)(v41 + 24);
        if ( !v42 || (v43 = *(_QWORD *)(a1 + 392)) == 0 || v42 == v43 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
          v18 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v34 = 663044LL;
          goto LABEL_58;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
    }
    v25 = a6;
    v26 = (_WORD *)v61;
    v27 = NtfsOpenAttributeInExistingFile(a1, v59, v66, 0, v61, a6, v57, v10);
    v18 = v27;
    v49 = v27;
    if ( v27 > -1 && (unsigned int)(v27 - 259) > 1 && v27 != 871 )
    {
      v28 = *(_QWORD *)(v10 + 104);
      v29 = *(_QWORD *)(v11 + 192);
      v30 = *(_QWORD *)(v11 + 152);
      if ( v30 + NtfsLastAccess < v29 || v29 < v30 )
      {
        v53 = 1;
      }
      else
      {
        v13 = 0;
        v53 = 0;
      }
      if ( v13 )
      {
        *(_DWORD *)(v11 + 4) |= 0x10u;
        v11 = *(_QWORD *)v52;
        *(_DWORD *)(*(_QWORD *)v52 + 184LL) |= 0x20u;
        v25 = a6;
        v18 = v27;
        v26 = (_WORD *)v61;
      }
      if ( !v50 )
      {
        if ( (*(_DWORD *)(v28 + 184) & 0x20) == 0 )
        {
          if ( !updated || v25 != 128 || *v26 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v28, 0LL, v30);
          else
            NtfsUpdateScbFromMemory(a1, v28, (__int64 *)v68);
        }
        v31 = *(_QWORD *)(v10 + 176);
        if ( (*(_DWORD *)(v31 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v31 + 48) + 80LL) |= 0x40u;
      }
      v32 = *(_QWORD *)(v10 + 104);
      if ( *(_QWORD *)(v10 + 136) )
      {
        if ( (*(_WORD *)(v32 + 444) & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 663168LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663168LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback(a1, (__int64)v59, v32, *(_QWORD *)(v10 + 112), 0LL, v10, 0);
      }
    }
    goto LABEL_120;
  }
  if ( !*a5 && (*(_DWORD *)(a7 + 156) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x300u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662563LL);
  }
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662556LL);
  return (unsigned int)v18;
}
