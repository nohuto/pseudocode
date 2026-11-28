/*
 * XREFs of NtfsOpenFile @ 0x1C01007E0
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002DAC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000C240 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsHandlePagingFile @ 0x1C0015140 (NtfsHandlePagingFile.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00229EC (TxfIsCurrentHandleInTransaction.c)
 *     TxfLinksVisibleToTransaction @ 0x1C002A594 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qDdqZ @ 0x1C004B9F4 (WPP_SF_qDdqZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C00FFE18 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsInsertPrefix @ 0x1C0102490 (NtfsInsertPrefix.c)
 *     NtfsUpdateScbFromMemory @ 0x1C010251C (NtfsUpdateScbFromMemory.c)
 *     NtfsExpandHashTable @ 0x1C0119BEC (NtfsExpandHashTable.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0126140 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01284B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C0160598 (NtfsNameIsStillPresent.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C01642FC (NtfsCheckValidSystemFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C020043C (NtfsAttachCorruption_IndexEntry.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0208EA4 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        LONGLONG a10,
        __int64 *a11,
        char *a12)
{
  _DWORD *v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r12
  char *v16; // r15
  unsigned __int64 v17; // rdx
  int v18; // r9d
  __int64 v19; // r11
  int v20; // r10d
  __int64 result; // rax
  int v22; // r14d
  unsigned __int8 v23; // r12
  int v24; // eax
  __int64 v25; // rcx
  __int64 Fcb; // rdi
  char v27; // si
  int *v28; // r15
  int v29; // edx
  __int64 v30; // r14
  __int64 v31; // r14
  char v32; // si
  unsigned __int8 v33; // si
  int v34; // eax
  int v35; // edi
  _OWORD *v36; // r14
  __int64 v37; // r15
  int *v38; // rdi
  int v39; // eax
  int v40; // edi
  int *v41; // r10
  int v42; // edx
  int v43; // r9d
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int128 *v50; // r9
  __int64 Lcb; // rax
  __int64 v52; // r14
  _QWORD *v53; // rdi
  __int64 v54; // rcx
  volatile signed __int32 *v55; // r13
  __int64 v56; // rdi
  PVOID *v57; // r12
  int v58; // r12d
  int v59; // eax
  __int64 v60; // r15
  __int64 v61; // r8
  int v62; // edx
  int v63; // r13d
  _DWORD *v64; // r12
  _DWORD *PoolWithTag; // rax
  _DWORD *v66; // r15
  int v67; // r8d
  int v68; // edx
  unsigned int v69; // ecx
  _DWORD *v70; // rdi
  __int64 v71; // rsi
  __int64 v72; // rcx
  int *v73; // r12
  __int64 v74; // r15
  _OWORD *v75; // rax
  __int64 v76; // r14
  __int64 v77; // rax
  unsigned __int8 v78; // al
  int v79; // ecx
  int v80; // r8d
  int v81; // ecx
  int v82; // r8d
  __int64 v83; // rsi
  PVOID *v84; // rdi
  char v85; // di
  int v86; // edx
  __int64 v87; // rax
  __int64 v88; // r12
  LONGLONG v89; // r12
  int v90; // r9d
  __int64 v91; // r8
  __int64 v92; // r8
  int v93; // r9d
  int v94; // ebx
  __int64 v95; // r14
  __int64 v96; // rcx
  __int64 v97; // r9
  void *v98; // [rsp+78h] [rbp-288h]
  int v99; // [rsp+78h] [rbp-288h]
  __int16 v100[4]; // [rsp+80h] [rbp-280h]
  void *v101; // [rsp+88h] [rbp-278h]
  __int64 v102; // [rsp+90h] [rbp-270h]
  unsigned __int8 v103; // [rsp+A8h] [rbp-258h]
  char v104; // [rsp+A8h] [rbp-258h]
  char v105; // [rsp+A8h] [rbp-258h]
  int v106; // [rsp+ACh] [rbp-254h]
  char v107; // [rsp+B0h] [rbp-250h]
  char v108; // [rsp+B1h] [rbp-24Fh]
  char v109[6]; // [rsp+B2h] [rbp-24Eh] BYREF
  int v110[2]; // [rsp+B8h] [rbp-248h]
  int v111[2]; // [rsp+C0h] [rbp-240h]
  int v112[2]; // [rsp+C8h] [rbp-238h]
  int v113[2]; // [rsp+D0h] [rbp-230h]
  char v114; // [rsp+D8h] [rbp-228h] BYREF
  int v115; // [rsp+DCh] [rbp-224h] BYREF
  int v116; // [rsp+E0h] [rbp-220h] BYREF
  __int64 v117; // [rsp+E8h] [rbp-218h]
  __int64 v118; // [rsp+F0h] [rbp-210h]
  __int64 v119; // [rsp+100h] [rbp-200h]
  PVOID *v120; // [rsp+108h] [rbp-1F8h]
  __int64 v121; // [rsp+110h] [rbp-1F0h]
  int *v122; // [rsp+118h] [rbp-1E8h]
  __int64 v123; // [rsp+120h] [rbp-1E0h] BYREF
  _OWORD *v124; // [rsp+128h] [rbp-1D8h]
  __int64 v125; // [rsp+130h] [rbp-1D0h]
  int v126; // [rsp+138h] [rbp-1C8h]
  __int64 v127; // [rsp+140h] [rbp-1C0h]
  __int64 *v128; // [rsp+148h] [rbp-1B8h]
  __int64 v129; // [rsp+150h] [rbp-1B0h]
  _DWORD *v130; // [rsp+158h] [rbp-1A8h]
  LONGLONG v131[2]; // [rsp+160h] [rbp-1A0h] BYREF
  __int64 v132[2]; // [rsp+170h] [rbp-190h] BYREF
  __int128 v133; // [rsp+180h] [rbp-180h]
  __int64 v134; // [rsp+190h] [rbp-170h]
  volatile signed __int32 *v135; // [rsp+198h] [rbp-168h]
  LONGLONG v136; // [rsp+1A0h] [rbp-160h] BYREF
  __int128 v137; // [rsp+1A8h] [rbp-158h] BYREF
  __int64 v138[2]; // [rsp+1B8h] [rbp-148h] BYREF
  __int64 v139; // [rsp+1C8h] [rbp-138h]
  __int64 v140; // [rsp+1D0h] [rbp-130h]
  int v141[24]; // [rsp+1D8h] [rbp-128h] BYREF
  __int64 v142[2]; // [rsp+238h] [rbp-C8h] BYREF
  __int128 v143; // [rsp+248h] [rbp-B8h]
  __int64 v144; // [rsp+258h] [rbp-A8h]
  _OWORD v145[5]; // [rsp+268h] [rbp-98h] BYREF

  *(_QWORD *)v113 = a3;
  v119 = a2;
  v13 = a1;
  *(_QWORD *)v112 = a1;
  v130 = a1;
  *(_QWORD *)v111 = a3;
  v127 = a4;
  v120 = a5;
  v118 = a6;
  v123 = (__int64)a7;
  v14 = a10;
  v131[1] = a10;
  v128 = a11;
  v116 = 0;
  *(_OWORD *)v142 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v15 = *(_QWORD *)(a3 + 176);
  v117 = v15;
  v129 = v15;
  v125 = 0LL;
  *(_QWORD *)v110 = 0LL;
  v114 = 1;
  v16 = a12;
  if ( !a12 )
    v16 = &v114;
  v109[0] = 0;
  v115 = 0;
  memset(v145, 0, 0x44uLL);
  v137 = 0LL;
  v107 = 0;
  memset(v141, 0, 0x58uLL);
  v19 = *(_QWORD *)(a10 + 176);
  v108 = *(_BYTE *)(v19 + 19);
  v124 = (_OWORD *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  if ( (v20 & 1) != 0 )
    v116 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (v17 = *(__int64 *)(*(_QWORD *)(v15 + 48) + 32LL) >> *(_BYTE *)(v15 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v17) )
  {
    NtfsAttachCorruption_IndexEntry((int)v13, v17, 663968, v18, v113[0], *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)v13, 0, 0LL, (_LIST_ENTRY *)0x171000A21A0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 663968LL);
    NtfsRaiseStatusInternal(
      (__int64)v13,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v113 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v113 + 168LL),
      663968LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               -1,
               v19,
               v15,
               (int)a4 + 24,
               (__int64)&v123,
               (__int64)&a8,
               v20,
               (__int64)&v116,
               (__int64)v109);
    if ( (int)result < 0 )
      return result;
    v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
    v103 = v22 != 0 ? 0x10 : 0;
    v23 = *(_BYTE *)(a4 + 81);
    v24 = 0;
    if ( !*v16 )
      v24 = 128;
    Fcb = NtfsCreateFcb(
            (_DWORD)v13,
            v117,
            0,
            *(_QWORD *)a4,
            v24 | (v22 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v14 + 176) + 2LL) & 2 | 0x40u) >> 1),
            (__int64)&v115);
    *(_QWORD *)v110 = Fcb;
    if ( !Fcb )
    {
      v35 = -1073741792;
      if ( NtfsStatusDebugFlags )
      {
        v92 = 664078LL;
LABEL_194:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, v92);
      }
LABEL_195:
      v106 = v35;
      *(_QWORD *)v111 = *(_QWORD *)v110;
      v33 = v103;
      v37 = *(_QWORD *)v110;
      goto LABEL_233;
    }
    v27 = 32;
    if ( v22 )
      v27 = 48;
    v104 = v27;
    if ( (v115 & 1) != 0 )
    {
      *v128 = 0LL;
      *(_QWORD *)(v14 + 88) = *(_QWORD *)(v14 + 96);
      *(_QWORD *)(v14 + 96) = Fcb;
    }
    else
    {
      v125 = Fcb;
    }
    v106 = 0;
    v28 = (int *)(Fcb + 4);
    v122 = (int *)(Fcb + 4);
    v29 = *(_DWORD *)(Fcb + 4);
    v30 = *(_QWORD *)v113;
    if ( (v29 & 0x100) != 0
      && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 168LL) + 4LL) & 0x100) == 0 || (v29 & 0x8000) != 0) )
    {
      NtfsAcquireFcbWithPaging((__int64)v13, Fcb, 0LL, 8);
    }
    else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging((__int64)v13, Fcb, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v30 + 176) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v30 + 176) + 656LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 192));
      v83 = *(_QWORD *)v110;
      if ( *(_QWORD *)(*(_QWORD *)v110 + 112LL) )
        v13[1] |= 0x10000u;
      v145[0] = *v124;
      v145[1] = v124[1];
      v145[2] = v124[2];
      v145[3] = v124[3];
      LODWORD(v145[4]) = *((_DWORD *)v124 + 16);
      v124 = v145;
      v84 = v120;
      if ( *v120 )
      {
        CcUnpinData(*v120);
        *v84 = 0LL;
      }
      v127 = 0LL;
      NtfsReleaseScbWithPaging((__int64)v13, v30);
      *(_DWORD *)(v14 + 156) &= ~0x400u;
      v85 = v104 | 4;
      v105 = v104 | 4;
      NtfsAcquireFcbWithPaging((__int64)v13, v83, 0LL, 0);
      v86 = *v28;
      if ( (*v28 & 0x20000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664187LL);
        v106 = -1073741790;
        v85 = v105;
      }
      else if ( (v86 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v30 + 168) + 4LL) & 0x100) == 0 || (v86 & 0x8000) != 0)
             || v108 == 1
             || v108 == 2 && !*(_WORD *)v123 )
      {
        NtfsAcquireSharedFcb((__int64)v13, *(_QWORD *)(v30 + 168), v30, 0);
        *(_DWORD *)(v14 + 156) |= 0x400u;
      }
      else
      {
        NtfsAcquireExclusiveScbEx((__int64)v13, v30, 0);
      }
      v31 = v117 + 656;
      ExAcquirePushLockSharedEx(v117 + 656, 0LL);
      v87 = *(_QWORD *)v113;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v113 + 192LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v87 + 168) + 28LL));
      v32 = v85 | 1;
      Fcb = *(_QWORD *)v110;
LABEL_19:
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(v31, 0LL);
      v33 = v32 & 0xDE;
      v103 = v33;
      v34 = *v28;
      if ( (*v28 & 1) != 0 )
      {
        v35 = -1073741533;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 664246LL);
        v106 = -1073741533;
        v34 = *v28;
      }
      else
      {
        v35 = v106;
      }
      if ( (v34 & 0x80u) == 0 )
      {
        if ( v35 < 0 )
        {
          v37 = *(_QWORD *)v110;
          goto LABEL_233;
        }
        if ( ((v33 >> 2) & ((*(_DWORD *)(v14 + 156) & 0x100000) == 0)) != 0 )
        {
          v138[0] = 1LL;
          v138[1] = *(_QWORD *)v113;
          v139 = v118;
          v140 = v23;
          v36 = v124;
          v99 = *((unsigned __int8 *)v124 + 65);
          v37 = *(_QWORD *)v110;
          *(_QWORD *)v111 = *(_QWORD *)v110;
          if ( !(unsigned __int8)NtfsNameIsStillPresent((int)v13, v110[0], v99, (__int64)v138) )
            NtfsRaiseStatusInternal((__int64)v13, -1073741608, 0, 0, 664297LL);
        }
        else
        {
          v36 = v124;
          v37 = *(_QWORD *)v110;
          *(_QWORD *)v111 = *(_QWORD *)v110;
        }
        if ( (v115 & 1) != 0 )
        {
          v35 = NtfsHandlePagingFile((__int64)v13, v119, v37);
          v106 = v35;
          if ( v35 < 0 )
            goto LABEL_233;
        }
        v38 = v122;
        if ( (*v122 & 0x20100) != 0 && *(_DWORD *)(v37 + 8) != 3 )
        {
          v78 = NtfsEffectiveMode(v119);
          if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v37, *(_QWORD *)(v14 + 176), v78, &v116) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664345LL);
            v35 = -1073741790;
            v106 = -1073741790;
            v37 = *(_QWORD *)v110;
            goto LABEL_233;
          }
        }
        v39 = *v38;
        v40 = v118;
        if ( (v39 & 8) == 0 )
        {
          *(_OWORD *)v132 = 0LL;
          v133 = 0LL;
          if ( (v33 & 4) != 0 )
          {
            LODWORD(v132[0]) = 1;
            v132[1] = *(_QWORD *)v113;
            *(_QWORD *)&v133 = v118;
            BYTE8(v133) = v23;
          }
          else
          {
            LODWORD(v132[0]) = 8;
            v132[1] = *(_QWORD *)v113;
            *(_QWORD *)&v133 = v127;
          }
          v33 ^= (v33 ^ (8 * NtfsUpdateFcbInfoFromDisk((__int64)v13, 1, 0, v37, (__int64)v132, (__int64)v142))) & 8;
          v103 = v33;
          *(_QWORD *)(v37 + 152) = *((_QWORD *)v36 + 4);
          if ( (*(_DWORD *)(*(_QWORD *)(v37 + 96) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota((int)v13, v37);
          if ( v13[6] )
          {
            NtfsCheckpointCurrentTransaction((__int64)v13);
            NtfsReleaseSharedResources((__int64)v13);
          }
        }
        if ( (((v115 & 1) != 0) & (v33 >> 2)) != 0
          && !(unsigned int)TxfLinksVisibleToTransaction((__int64)v13, v37, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          v35 = -1073741738;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664415LL);
          v106 = -1073741738;
          v37 = *(_QWORD *)v110;
          v33 = v103;
          goto LABEL_233;
        }
        v41 = (int *)(v37 + 184);
        v42 = *(_DWORD *)(v37 + 184);
        v126 = v42;
        v43 = v42;
        v44 = *((_QWORD *)v36 + 1);
        v45 = *(_QWORD *)(v37 + 128) - v44;
        if ( !v45 )
        {
          v45 = *(_QWORD *)(v37 + 136) - *((_QWORD *)v36 + 2);
          if ( !v45 )
            v45 = *(_QWORD *)(v37 + 144) - *((_QWORD *)v36 + 3);
        }
        if ( v45 )
        {
          v33 |= 2u;
          v103 = v33;
          if ( *(_QWORD *)(v37 + 128) != v44 )
          {
            v43 = v42 | 0x40;
            *v41 = v42 | 0x40;
          }
          if ( *(_QWORD *)(v37 + 136) != *((_QWORD *)v36 + 2) )
          {
            v43 |= 0x10u;
            *v41 = v43;
          }
          if ( *(_QWORD *)(v37 + 144) != *((_QWORD *)v36 + 3) )
          {
            v43 |= 0x80000000;
            *v41 = v43;
          }
        }
        v46 = *((_QWORD *)v36 + 5);
        v47 = *(_QWORD *)(v37 + 160) - v46;
        if ( !v47 )
        {
          v47 = *(_QWORD *)(v37 + 168) - *((_QWORD *)v36 + 6);
          if ( !v47 )
            v47 = *(_QWORD *)(v37 + 176) - *((_QWORD *)v36 + 7);
        }
        if ( v47 )
        {
          v33 |= 2u;
          v103 = v33;
          v79 = v43;
          if ( *(_QWORD *)(v37 + 160) != v46 )
          {
            v79 = v43 | 0x40000000;
            *v41 = v43 | 0x40000000;
          }
          v43 = v79;
          if ( *(_QWORD *)(v37 + 168) != *((_QWORD *)v36 + 6) )
          {
            v43 = v79 | 8;
            *v41 = v79 | 8;
          }
          if ( *(_DWORD *)(v37 + 176) != *((_DWORD *)v36 + 14) )
          {
            *v41 = v43 | 4;
            v43 = *v41;
            v36 = v124;
            v37 = *(_QWORD *)v110;
            *(_QWORD *)v111 = *(_QWORD *)v110;
            v42 = v126;
          }
          if ( *((unsigned __int16 *)v36 + 31) > 4u )
            v80 = *((unsigned __int16 *)v36 + 31);
          else
            v80 = 4;
          v81 = v80 + *((unsigned __int16 *)v36 + 30);
          if ( *(unsigned __int16 *)(v37 + 182) <= 4u )
            v82 = 4;
          else
            v82 = *(unsigned __int16 *)(v37 + 182);
          if ( v82 + *(unsigned __int16 *)(v37 + 180) != v81 )
          {
            v43 |= 0x80u;
            *v41 = v43;
          }
        }
        if ( v43 != v42 )
        {
          v43 |= 0x10000000u;
          *v41 = v43;
        }
        v48 = *(_QWORD *)(v37 + 192);
        v49 = *(_QWORD *)(v37 + 152);
        if ( v49 + NtfsLastAccess < v48 || v48 < v49 )
        {
          *v41 = v43 | 0x20;
          v33 |= 2u;
          v103 = v33;
        }
        if ( (*(_DWORD *)(v14 + 156) & 0x100000) != 0 )
        {
          LOWORD(v137) = 2 * *((unsigned __int8 *)v36 + 64);
          *((_QWORD *)&v137 + 1) = (char *)v36 + 66;
          v50 = &v137;
        }
        else
        {
          LODWORD(v50) = v40;
        }
        Lcb = NtfsCreateLcb((_DWORD)v13, v113[0], v37, (_DWORD)v50, *((_BYTE *)v36 + 65), 0LL);
        v121 = Lcb;
        v52 = Lcb;
        v125 = 0LL;
        *v128 = Lcb;
        *(_QWORD *)(v14 + 96) = v37;
        v53 = (_QWORD *)(Lcb + 24);
        v134 = Lcb + 24;
        v54 = *(_QWORD *)(Lcb + 24);
        if ( v54 )
        {
          FsRtlAcquireHeaderMutex(v54 + 104, v54 + 144);
          ++*(_DWORD *)(v52 + 176);
          FsRtlReleaseHeaderMutex(*v53 + 104LL, *v53 + 144LL);
          *(_QWORD *)(v14 + 120) = v52;
        }
        v55 = (volatile signed __int32 *)(v52 + 4);
        v135 = (volatile signed __int32 *)(v52 + 4);
        if ( (*(_DWORD *)(v52 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v52 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v52 + 48) + 4LL) & 0x20) != 0
          || !*(_WORD *)(v37 + 188) )
        {
          v56 = *(_QWORD *)v112;
          if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(*(_QWORD *)v112, v14, v37) )
          {
            v35 = -1073741738;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 664580LL);
            v106 = -1073741738;
            v37 = *(_QWORD *)v110;
            v33 = v103;
LABEL_116:
            LODWORD(v13) = v112[0];
LABEL_233:
            if ( v107 )
              NtfsCleanupAttributeContext(v25, v141);
            v95 = v117;
            if ( (v33 & 0x20) != 0 )
            {
              if ( (v33 & 1) == 0 )
              {
                ExAcquirePushLockSharedEx(v117 + 656, 0LL);
                v103 = v33 | 1;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v37 + 28));
              v35 = v106;
              v37 = *(_QWORD *)v110;
              v33 = v103;
            }
            if ( (v33 & 1) != 0 )
              ExReleasePushLockEx(v95 + 656, 0LL);
            if ( v35 != 871 && v35 != 259 )
            {
              v96 = *(_QWORD *)(v14 + 120);
              if ( v96 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v96 + 24) + 104LL, *(_QWORD *)(v96 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v14 + 120) + 176LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL) + 144LL);
                *(_QWORD *)(v14 + 120) = 0LL;
              }
            }
            if ( v35 < 0 )
            {
              if ( v37 )
              {
                v97 = *(_QWORD *)(v14 + 104);
                if ( v97 )
                {
                  if ( *(_QWORD *)(v14 + 112) )
                    NtfsBackoutFailedOpensPriv(
                      (_DWORD)v13,
                      *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL),
                      v37,
                      v97,
                      v14 + 112);
                }
              }
            }
            if ( v125 && v35 != 259 && v35 != 871 )
              NtfsTeardownStructures((_DWORD)v13, v37, 0LL);
            return (unsigned int)v35;
          }
        }
        else
        {
          v56 = *(_QWORD *)v112;
        }
        if ( (*(_DWORD *)(v56 + 428) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(*(_QWORD *)v113 + 168LL) + 176LL) < 0
          && (*(_DWORD *)(v14 + 156) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(v56, v37, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          v25 = *(_QWORD *)(v37 + 320);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664606LL);
            v35 = -1073741790;
            v106 = -1073741790;
            v37 = *(_QWORD *)v110;
            v33 = v103;
            LODWORD(v13) = v112[0];
            goto LABEL_233;
          }
          v37 = *(_QWORD *)v110;
          *(_QWORD *)v111 = *(_QWORD *)v110;
          v52 = v121;
          v33 = v103;
        }
        v57 = v120;
        if ( *v120 )
        {
          CcUnpinData(*v120);
          *v57 = 0LL;
        }
        v127 = 0LL;
        if ( (v108 == 1 || v108 == 2 && !*(_WORD *)v123)
          && ((*v122 & 0x100) == 0
           || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 168LL) + 4LL) & 0x100) != 0 && (*v122 & 0x8000) == 0) )
        {
          NtfsReleaseScbWithPaging(v56, *(__int64 *)v113);
          *(_DWORD *)(v14 + 156) &= ~0x400u;
        }
        v58 = v116;
        v59 = NtfsOpenAttributeInExistingFile(v56, v123, a8, v116, v14);
        v35 = v59;
        v106 = v59;
        if ( v59 > -1 && (unsigned int)(v59 - 259) > 1 && v59 != 871 )
        {
          v60 = *(_QWORD *)(v14 + 104);
          v120 = (PVOID *)v60;
          if ( *(_WORD *)v60 == 1795 && !*(_WORD *)(v60 + 624) )
          {
            if ( *(_WORD *)(*(_QWORD *)v113 + 624LL) )
              NtfsUpdateNormalizedName(v112[0], 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                *(__int64 *)v112,
                *(_QWORD *)(v60 + 168),
                v60,
                0,
                0LL,
                0LL,
                (_OWORD *)(v60 + 624));
          }
          v61 = *(_QWORD *)(v52 + 48);
          if ( (*(_DWORD *)(v61 + 4) & 0x20100) == 0 )
          {
            v62 = *(_DWORD *)(v14 + 156);
            if ( (v62 & 0x300000) == 0 )
            {
              if ( *(_DWORD *)(v14 + 76) )
              {
                if ( (v58 & 0x20000) == 0 )
                {
                  v25 = *(unsigned __int8 *)(*(_QWORD *)(v52 + 192) + 65LL);
                  LOBYTE(v25) = v25 & 3;
                  if ( (_BYTE)v25 != 2 && (v62 & 0x1000) == 0 )
                  {
                    if ( (*(_BYTE *)v55 & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        *(_QWORD *)v112,
                        *(_QWORD *)(v61 + 96) + 4976LL,
                        *(unsigned int *)(v52 + 184),
                        v52);
                      *(_DWORD *)(v52 + 184) = 0;
                      if ( (*v55 & 0x20) != 0 )
                        _InterlockedAnd(v55, 0xFFFFFFDF);
                      v33 = v103;
                      v52 = v121;
                      *(_QWORD *)v111 = *(_QWORD *)v110;
                      v35 = v106;
                    }
                    LODWORD(v118) = *(_DWORD *)(v14 + 72);
                    v63 = *(_DWORD *)(v14 + 76);
                    v64 = (_DWORD *)(v117 + 4976);
                    if ( *(_WORD *)(*(_QWORD *)v134 + 624LL) )
                    {
                      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
                      v66 = PoolWithTag;
                      if ( PoolWithTag )
                      {
                        v67 = v118;
                        PoolWithTag[4] = v118;
                        PoolWithTag[5] = v63;
                        *((_QWORD *)PoolWithTag + 1) = v52;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(*(_QWORD *)v112 + 16LL) & 0x100000) == 0 )
                        {
                          v102 = v52 + 72;
                          v101 = (void *)v52;
                          *(_DWORD *)v100 = v63;
                          LODWORD(v98) = v67;
                          WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                        }
                        ExAcquirePushLockSharedEx(v64 + 4, 0LL);
                        if ( v64[2] == 1 )
                        {
                          ExReleasePushLockEx(v64 + 4, 0LL);
                          ExAcquirePushLockExclusiveEx(v64 + 4, 0LL);
                          if ( v64[2] == 1 )
                            NtfsExpandHashTable(v64);
                        }
                        v68 = v66[4];
                        v69 = v68 & (*v64 - 1);
                        if ( v69 < v64[1] )
                          v69 = v68 & (2 * *v64 - 1);
                        v70 = &v64[2 * (v69 >> 10)];
                        v71 = 16LL * (v69 & 0x3FF);
                        ExAcquirePushLockExclusiveEx(v71 + *((_QWORD *)v70 + 3) + 8LL, 0LL);
                        *(_QWORD *)v66 = *(_QWORD *)(v71 + *((_QWORD *)v70 + 3));
                        *(_QWORD *)(v71 + *((_QWORD *)v70 + 3)) = v66;
                        ExReleasePushLockEx(v71 + *((_QWORD *)v70 + 3) + 8LL, 0LL);
                        ExReleasePushLockEx(v64 + 4, 0LL);
                        *(_DWORD *)(v52 + 184) = v118;
                        v25 = (__int64)v135;
                        v60 = (__int64)v120;
                        if ( (*v135 & 0x20) == 0 )
                          _InterlockedOr(v135, 0x20u);
                        v35 = v106;
                        *(_QWORD *)v111 = *(_QWORD *)v110;
                        v52 = v121;
                        v33 = v103;
                      }
                      else
                      {
                        v60 = (__int64)v120;
                      }
                    }
                  }
                }
              }
              NtfsInsertPrefix(v25, v52);
            }
          }
          if ( !v109[0] )
          {
            if ( (*(_DWORD *)(v60 + 184) & 0x20) == 0 )
            {
              if ( (v33 & 8) == 0 || a8 != 128 || *(_WORD *)v123 || (*(_DWORD *)(*(_QWORD *)v112 + 4LL) & 4) != 0 )
                NtfsUpdateScbFromAttribute(*(_QWORD *)v112, v60, 0LL);
              else
                NtfsUpdateScbFromMemory(*(_QWORD *)v112, v60, v142);
            }
            v72 = *(_QWORD *)(v14 + 176);
            if ( (*(_DWORD *)(v72 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v72 + 48) + 80LL) |= 0x40u;
          }
          v13 = *(_DWORD **)v112;
          if ( (*(_DWORD *)(*(_QWORD *)(v60 + 176) + 24LL) & 0x40000) != 0
            && (*(_DWORD *)(v60 + 184) & 8) != 0
            && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 8LL) + 16LL) & 6) != 0 )
          {
            v107 = 1;
            if ( !NtfsLookupInFileRecord(
                    *(__int64 *)v112,
                    *(_QWORD *)(v60 + 168),
                    (_DWORD *)(*(_QWORD *)(v60 + 168) + 8LL),
                    *(_DWORD *)(v60 + 240),
                    (PCUNICODE_STRING)(v60 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v141)
              && (*(_DWORD *)(v60 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)v13,
                2,
                664813,
                v93,
                *(_QWORD *)(v60 + 168) + 8LL,
                *(_QWORD *)(v60 + 168),
                0);
              NtfsAttachRepairInfoPriv((__int64)v13, 512, 0LL, (_LIST_ENTRY *)0xA9000A24EDLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 664813LL);
              NtfsRaiseStatusInternal(
                (__int64)v13,
                -1073741566,
                *(_QWORD *)(v60 + 168) + 8,
                *(_QWORD *)(v60 + 168),
                664813LL);
            }
            NtfsConvertToNonresident((__int64)v13, *(__int64 *)v111, *(__int64 *)v141, 1, v141);
          }
          v73 = v122;
          if ( (*v122 & 4) != 0 )
          {
            v88 = *(_QWORD *)(v60 + 24);
            if ( v88 && (*(_DWORD *)(v60 + 184) & 8) == 0 )
            {
              v136 = 0LL;
              v131[0] = 0LL;
              v89 = v88 >> *(_DWORD *)(*(_QWORD *)(v60 + 176) + 488LL);
              NtfsPreloadAllocationInternal((__int64)v13, v60, 0, 0LL, v89, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry(v60 + 384, v131, &v136) || v131[0] + 1 != v89 )
              {
                v94 = v111[0] + 8;
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)v13,
                  2,
                  664854,
                  v90,
                  *(_QWORD *)v111 + 8LL,
                  *(__int64 *)v111,
                  0);
                NtfsAttachRepairInfoPriv((__int64)v13, 256, 0LL, (_LIST_ENTRY *)0x68000A2516LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v13, 3221225730LL, 664854LL);
                NtfsRaiseStatusInternal((__int64)v13, -1073741566, v94, v110[0], 664854LL);
              }
              v91 = v60;
              v74 = v119;
              NtfsPrepareForCriticalIo(v13, v119, v91, 0LL, *(_QWORD *)(v117 + 7824), 3);
              v73 = v122;
              goto LABEL_96;
            }
            v73 = v122;
          }
          v74 = v119;
LABEL_96:
          v75 = a9;
          *(_OWORD *)(v52 + 152) = *a9;
          *(_QWORD *)(v52 + 168) = *((_QWORD *)v75 + 2);
          if ( *(_QWORD *)(v14 + 136) )
          {
            v25 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 104) + 444LL);
            if ( (v25 & 0x4000) != 0 && TxfIsCurrentHandleInTransaction((__int64)v13, *(_QWORD *)(v14 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v13, 3222863934LL, 664917LL);
              NtfsRaiseStatusInternal((__int64)v13, -1072103362, 0, 0, 664917LL);
            }
            v76 = *(_QWORD *)v113;
          }
          else
          {
            v76 = *(_QWORD *)v113;
            NtfsEncryptionCreateCallback(
              (_DWORD)v13,
              v74,
              *(_QWORD *)(v14 + 104),
              *(_QWORD *)(v14 + 112),
              *(_QWORD *)(*(_QWORD *)v113 + 168LL),
              v14,
              0);
          }
          if ( (v33 & 2) == 0 && ((v77 = *(_QWORD *)(v74 + 56), (v77 & 0xFFFFFFFFFFFFFFFCuLL) != 0) || v77 == 1)
            || (*v73 & 0x100) != 0 && *(_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL) == 5 )
          {
            v37 = *(_QWORD *)v111;
          }
          else
          {
            if ( (*(_DWORD *)(v14 + 156) & 0x400) != 0 )
            {
              NtfsReleaseFcbEx((__int64)v13, *(_QWORD *)(v76 + 168), 0);
              *(_DWORD *)(v14 + 156) &= ~0x400u;
            }
            NtfsUpdateAllInformation((__int64)v13, (_QWORD *)v14, *v128, v76, v98, *(_QWORD *)v100, v101, v102);
            v37 = *(_QWORD *)v111;
          }
          goto LABEL_233;
        }
        goto LABEL_116;
      }
      v35 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v92 = 664251LL;
        goto LABEL_194;
      }
      goto LABEL_195;
    }
    v31 = v117 + 656;
    ExAcquirePushLockSharedEx(v117 + 656, 0LL);
    v32 = v27 | 1;
    goto LABEL_19;
  }
  if ( !*a7 && (v20 & 0x8000) == 0 )
  {
    v13[3] |= 0x300u;
    NtfsRaiseStatusInternal((__int64)v13, -1073741608, 0, 0, 663991LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 663984LL);
  return 3221225485LL;
}
