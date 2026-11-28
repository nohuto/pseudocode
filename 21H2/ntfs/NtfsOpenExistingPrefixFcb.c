/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C0127C30
 * Callers:
 *     NtfsFindStartingNode @ 0x1C010A0A0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002DAC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0015140 (NtfsHandlePagingFile.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00229EC (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C00FFE18 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromMemory @ 0x1C010251C (NtfsUpdateScbFromMemory.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0126140 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01284B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C015FEA0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C01642FC (NtfsCheckValidSystemFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        LONGLONG a7)
{
  __int64 v10; // rsi
  _WORD *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 result; // rax
  __int64 v16; // rcx
  char v17; // r12
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // r9
  int v21; // eax
  _WORD *v22; // r14
  int v23; // edi
  int v24; // r12d
  int v25; // eax
  int v26; // r9d
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r14
  char v30; // r15
  __int64 v31; // rax
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r12
  LONGLONG v36; // r12
  int v37; // r9d
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // r8
  unsigned __int8 v42; // al
  char v43; // [rsp+A8h] [rbp-B8h] BYREF
  char updated; // [rsp+A9h] [rbp-B7h]
  char v45; // [rsp+AAh] [rbp-B6h]
  int v46[2]; // [rsp+B0h] [rbp-B0h]
  int v47; // [rsp+B8h] [rbp-A8h]
  int v48; // [rsp+BCh] [rbp-A4h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-98h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-90h] BYREF
  LONGLONG v52[2]; // [rsp+D8h] [rbp-88h] BYREF
  LONGLONG v53[2]; // [rsp+E8h] [rbp-78h] BYREF
  _OWORD v54[2]; // [rsp+F8h] [rbp-68h] BYREF
  __int64 v55; // [rsp+118h] [rbp-48h]

  *(_QWORD *)v46 = a1;
  v53[1] = (LONGLONG)a1;
  v10 = a3;
  v50 = a3;
  v11 = a5;
  v51 = (__int64)a5;
  v12 = a7;
  v52[1] = a7;
  v43 = 0;
  memset(v54, 0, sizeof(v54));
  v55 = 0LL;
  updated = 0;
  v49 = 0LL;
  v13 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 663302LL);
    return 3221226094LL;
  }
  else
  {
    v48 = (*(_DWORD *)(a7 + 156) & 1) << 17;
    if ( *(int *)(v13 + 176) < 0 )
    {
      v13 = *(_QWORD *)(v13 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) && (a1[107] & 0x80008) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 663322LL;
LABEL_112:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v41);
        }
        return 3221225506LL;
      }
      v10 = v50;
      v11 = (_WORD *)v51;
    }
    v14 = *(_QWORD *)(v12 + 96);
    if ( *(_DWORD *)(v14 + 8) == 3 )
    {
      if ( !*v11 && (*(_DWORD *)(v12 + 156) & 0x8000) == 0 )
      {
        a1[3] |= 0x300u;
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663344LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663338LL);
      return 3221225485LL;
    }
    else
    {
      if ( a3 )
        v49 = *(_QWORD *)(v10 + 24);
      result = NtfsCheckValidAttributeAccess(
                 v13,
                 *(_QWORD *)(v12 + 176),
                 *(_QWORD *)(v14 + 96),
                 (int)v14 + 128,
                 (__int64)&v51,
                 (__int64)&a6,
                 *(_DWORD *)(v12 + 156),
                 (__int64)&v48,
                 (__int64)&v43);
      v47 = result;
      if ( (int)result >= 0 )
      {
        v16 = *(_QWORD *)(v12 + 96);
        if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 && *(_DWORD *)(v16 + 8) != 3 )
        {
          v42 = NtfsEffectiveMode(a2);
          if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(
                                   *(_QWORD *)(v12 + 96),
                                   *(_QWORD *)(v12 + 176),
                                   v42,
                                   &v48) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v41 = 663377LL;
              goto LABEL_112;
            }
            return 3221225506LL;
          }
        }
        v17 = *(_BYTE *)(*(_QWORD *)(v12 + 176) + 19LL);
        if ( v10 )
        {
          v18 = *(_QWORD *)(v10 + 24);
          if ( v18 )
          {
            FsRtlAcquireHeaderMutex(v18 + 104, v18 + 144);
            ++*(_DWORD *)(v10 + 176);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v10 + 24) + 104LL, *(_QWORD *)(v10 + 24) + 144LL);
            *(_QWORD *)(v12 + 120) = v10;
          }
        }
        v19 = NtfsHandlePagingFile((__int64)a1, a2, *(_QWORD *)(v12 + 96));
        v47 = v19;
        if ( v19 < 0 )
          goto LABEL_83;
        v20 = *(_QWORD *)(v12 + 96);
        v21 = *(_DWORD *)(v20 + 4);
        if ( (v21 & 0x10000) != 0 )
        {
          a1[3] |= 0x200000u;
          KeClearEvent(&NtfsEncryptionPendingEvent);
          NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663436LL);
        }
        if ( (v21 & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v20, 0LL, (__int64)v54);
          v38 = *(_QWORD *)(v12 + 96);
          if ( (*(_DWORD *)(*(_QWORD *)(v38 + 96) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota((int)a1, v38);
        }
        if ( a1[6] )
        {
          NtfsCheckpointCurrentTransaction((__int64)a1);
          NtfsReleaseSharedResources((__int64)a1);
        }
        if ( (v17 & 0xFA) != 0 || v17 == 1 )
        {
          v22 = (_WORD *)v51;
          if ( !*(_WORD *)v51 || v17 != 2 && v17 != 3 )
          {
            v23 = v46[0];
LABEL_19:
            v24 = a6;
            v25 = NtfsOpenAttributeInExistingFile(v23, (__int64)v22, a6, v48, v12);
            v19 = v25;
            v47 = v25;
            if ( v25 > -1 && (unsigned int)(v25 - 259) > 1 && v25 != 871 )
            {
              v27 = *(_QWORD *)(v12 + 104);
              if ( *(_WORD *)v27 == 1795 && !*(_WORD *)(v27 + 624) )
              {
                if ( v49 && *(_WORD *)(v49 + 624) )
                  NtfsUpdateNormalizedName(v46[0], 0);
                else
                  NtfsBuildNormalizedNameWithTxfIsolation(
                    *(__int64 *)v46,
                    *(_QWORD *)(v27 + 168),
                    v27,
                    0,
                    0LL,
                    0LL,
                    (_OWORD *)(v27 + 624));
              }
              if ( !v43 )
              {
                if ( (*(_DWORD *)(v27 + 184) & 0x20) == 0 )
                {
                  if ( !updated || v24 != 128 || *v22 || (*(_DWORD *)(*(_QWORD *)v46 + 4LL) & 4) != 0 )
                    NtfsUpdateScbFromAttribute(*(__int64 *)v46, v27, 0LL, v26);
                  else
                    NtfsUpdateScbFromMemory(*(__int64 *)v46, v27, (__int64 *)v54);
                }
                v28 = *(_QWORD *)(v12 + 176);
                if ( (*(_DWORD *)(v28 + 16) & 8) == 0 )
                  *(_DWORD *)(*(_QWORD *)(v28 + 48) + 80LL) |= 0x40u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) & 4) != 0 && (v35 = *(_QWORD *)(v27 + 24)) != 0 )
              {
                v29 = *(_QWORD *)v46;
                if ( (*(_DWORD *)(v27 + 184) & 8) == 0 )
                {
                  v53[0] = 0LL;
                  v52[0] = 0LL;
                  v36 = v35 >> *(_DWORD *)(*(_QWORD *)(v27 + 176) + 488LL);
                  NtfsPreloadAllocationInternal(*(__int64 *)v46, v27, 0, 0LL, v36, 0LL);
                  if ( !NtfsLookupLastNtfsMcbEntry(v27 + 384, v52, v53) || v52[0] + 1 != v36 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      v29,
                      2,
                      663627,
                      v37,
                      *(_QWORD *)(v27 + 168) + 8LL,
                      *(_QWORD *)(v12 + 96),
                      0);
                    NtfsAttachRepairInfoPriv(v29, 256, 0LL, (_LIST_ENTRY *)0x66000A204BLL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(v29, 3221225730LL, 663627LL);
                    NtfsRaiseStatusInternal(
                      v29,
                      -1073741566,
                      *(_QWORD *)(v27 + 168) + 8,
                      *(_QWORD *)(v12 + 96),
                      663627LL);
                  }
                  NtfsPrepareForCriticalIo(v29, a2, v27, 0LL, *(_QWORD *)(*(_QWORD *)(v27 + 176) + 7824LL), 3);
                }
              }
              else
              {
                v29 = *(_QWORD *)v46;
              }
              if ( *(_QWORD *)(v12 + 136) )
              {
                if ( (*(_WORD *)(*(_QWORD *)(v12 + 104) + 444LL) & 0x4000) != 0
                  && TxfIsCurrentHandleInTransaction(v29, *(_QWORD *)(v12 + 112)) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v29, 3222863934LL, 663698LL);
                  NtfsRaiseStatusInternal(v29, -1072103362, 0, 0, 663698LL);
                }
              }
              else
              {
                v30 = 0;
                v45 = 0;
                v31 = *(_QWORD *)(a2 + 56);
                v32 = v49;
                if ( (v31 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v31 == 1 || !v49 )
                {
                  v33 = 0LL;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(v29, v49, 0);
                  v30 = 1;
                  v45 = 1;
                  v33 = *(_QWORD *)(v32 + 168);
                }
                NtfsEncryptionCreateCallback(v29, a2, *(_QWORD *)(v12 + 104), *(_QWORD *)(v12 + 112), v33, v12, 0);
                if ( v30 )
                  NtfsReleaseFcbEx(v29, *(_QWORD *)(v32 + 168), 0);
              }
              if ( *(_DWORD *)(v12 + 76)
                && (v48 & 0x20000) == 0
                && v10
                && (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 2
                && (*(_DWORD *)(v12 + 156) & 0x1000) == 0 )
              {
                if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    v29,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 96LL) + 4976LL),
                    *(_DWORD *)(v10 + 184),
                    v10);
                  *(_DWORD *)(v10 + 184) = 0;
                  if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFDF);
                  v10 = v50;
                  v19 = v47;
                }
                NtfsInsertPrefixHashEntry(
                  v29,
                  *(_QWORD *)(*(_QWORD *)(v12 + 96) + 96LL) + 4976,
                  v10,
                  *(_DWORD *)(v12 + 76),
                  *(_DWORD *)(v12 + 72));
              }
              v34 = *(_QWORD *)(a2 + 56);
              if ( (v34 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v34 != 1 )
                NtfsUpdateAllInformation(v29, (_QWORD *)v12, v10, v49);
            }
LABEL_83:
            if ( v19 != 871 && v19 != 259 )
            {
              v39 = *(_QWORD *)(v12 + 120);
              if ( v39 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v12 + 120) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 144LL);
                *(_QWORD *)(v12 + 120) = 0LL;
              }
            }
            if ( v19 < 0 )
            {
              v40 = *(_QWORD *)(v12 + 104);
              if ( v40 )
              {
                if ( *(_QWORD *)(v12 + 112) )
                  NtfsBackoutFailedOpensPriv(
                    v46[0],
                    *(_QWORD *)(*(_QWORD *)(v12 + 176) + 48LL),
                    *(_QWORD *)(v12 + 96),
                    v40,
                    v12 + 112);
              }
            }
            return (unsigned int)v19;
          }
        }
        else
        {
          v22 = (_WORD *)v51;
        }
        v23 = v46[0];
        NtfsPrepareForUpdateDuplicate(*(__int64 *)v46, *(_QWORD *)(v12 + 96), &v50, &v49, 0, 0);
        v10 = v50;
        goto LABEL_19;
      }
    }
  }
  return result;
}
