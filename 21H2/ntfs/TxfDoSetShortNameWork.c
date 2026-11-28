/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C026F914
 * Callers:
 *     TxfRedoAddFileName @ 0x1C02730EC (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C027F0C4 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002D780 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C005DBD8 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C005DDF8 (TxfDoTempTxLock.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddIndexEntry @ 0x1C0121828 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 *     NtfsLookupLcbByFlags @ 0x1C0136E30 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C0137C34 (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfLookupIsoName @ 0x1C0177924 (TxfLookupIsoName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025F898 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0264A80 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0264DB4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0267188 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0269F40 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02727E8 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  char v11; // di
  __int64 v12; // r12
  char v13; // dl
  __int16 v14; // ax
  char v15; // cl
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v24; // r15
  __int16 v25; // cx
  bool v26; // zf
  unsigned __int16 v27; // cx
  WCHAR *v28; // r9
  __int64 v29; // rax
  void *v30; // rax
  int v31; // ebx
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // edi
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  char matched; // al
  char v42; // dl
  int v43; // eax
  const char *v44; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // ecx
  char v50; // r8
  int v51; // ecx
  const char *v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // ecx
  __int64 v58; // rbx
  HANDLE *v59; // rax
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 *v62; // r11
  char v63; // dl
  __int64 v64; // rcx
  __m128i v65; // xmm2
  unsigned __int64 v66; // rdi
  unsigned __int8 *v67; // rbx
  __int64 v68; // r15
  __int64 v69; // rax
  char v70; // r9
  __int64 v71; // r8
  __int64 v72; // rdi
  const CLFS_LSN *v73; // r12
  char v74; // al
  ULONGLONG ullOffset; // rax
  __int64 v76; // r9
  __int64 v77; // rcx
  __int64 v78; // rax
  HANDLE *v79; // rbx
  HANDLE *v80; // rax
  int v81; // eax
  __int16 v82; // ax
  __int16 v83; // ax
  unsigned __int16 v84; // ax
  __int64 v85; // rcx
  __int16 *v86; // rax
  __int16 *v87; // rax
  __int64 v88; // rcx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-278h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-278h]
  int v91; // [rsp+28h] [rbp-270h]
  char v92; // [rsp+70h] [rbp-228h]
  char v93; // [rsp+71h] [rbp-227h]
  char i; // [rsp+71h] [rbp-227h]
  char v96; // [rsp+73h] [rbp-225h]
  char v97; // [rsp+76h] [rbp-222h]
  char v98; // [rsp+77h] [rbp-221h]
  char v99; // [rsp+78h] [rbp-220h]
  __int64 v100; // [rsp+80h] [rbp-218h]
  void *Src[2]; // [rsp+88h] [rbp-210h] BYREF
  __int16 *v102; // [rsp+98h] [rbp-200h] BYREF
  PVOID P; // [rsp+A0h] [rbp-1F8h]
  __int128 v104; // [rsp+A8h] [rbp-1F0h] BYREF
  HANDLE *v105; // [rsp+B8h] [rbp-1E0h]
  int v106[2]; // [rsp+C0h] [rbp-1D8h]
  const CLFS_LSN *v107; // [rsp+C8h] [rbp-1D0h]
  CLFS_LSN v108; // [rsp+D0h] [rbp-1C8h] BYREF
  __int64 v109; // [rsp+D8h] [rbp-1C0h]
  _QWORD *v110; // [rsp+E0h] [rbp-1B8h] BYREF
  void *v111; // [rsp+E8h] [rbp-1B0h] BYREF
  __int64 v112; // [rsp+F0h] [rbp-1A8h]
  CLFS_LSN *v113; // [rsp+F8h] [rbp-1A0h]
  __int64 v114; // [rsp+100h] [rbp-198h] BYREF
  int v115; // [rsp+108h] [rbp-190h]
  __int64 v116; // [rsp+110h] [rbp-188h]
  __int64 v117; // [rsp+118h] [rbp-180h]
  unsigned int v118; // [rsp+120h] [rbp-178h]
  unsigned __int16 v119; // [rsp+128h] [rbp-170h]
  unsigned __int16 v120; // [rsp+12Ah] [rbp-16Eh]
  WCHAR *v121; // [rsp+130h] [rbp-168h]
  unsigned __int16 v122; // [rsp+138h] [rbp-160h]
  unsigned __int16 v123; // [rsp+13Ah] [rbp-15Eh]
  __int64 v124; // [rsp+140h] [rbp-158h]
  __int128 v125; // [rsp+148h] [rbp-150h]
  __m128i v126; // [rsp+158h] [rbp-140h]
  __int128 v127; // [rsp+168h] [rbp-130h]
  __int64 v128; // [rsp+178h] [rbp-120h]
  CLFS_WRITE_ENTRY v129; // [rsp+180h] [rbp-118h] BYREF
  __int64 v130; // [rsp+190h] [rbp-108h]
  int v131; // [rsp+198h] [rbp-100h]
  __int64 v132; // [rsp+1A0h] [rbp-F8h]
  PVOID v133[12]; // [rsp+1B0h] [rbp-E8h] BYREF
  _OWORD v134[5]; // [rsp+210h] [rbp-88h] BYREF

  v107 = a2;
  v117 = a1;
  v113 = a6;
  v105 = a7;
  v11 = 0;
  v111 = 0LL;
  v114 = 0LL;
  v110 = 0LL;
  *(_OWORD *)Src = 0LL;
  v112 = 0LL;
  v12 = 0LL;
  *(_QWORD *)v106 = 0LL;
  P = 0LL;
  memset(v133, 0, 0x58uLL);
  v97 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v96 = 1;
    v14 = *(_WORD *)(a3 + 172);
    if ( (v14 & 0x80u) == 0 )
      goto LABEL_7;
LABEL_34:
    v98 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v96 = 0;
  v14 = *(_WORD *)(a3 + 172);
  if ( (v14 & 0x10) == 0 )
    goto LABEL_34;
LABEL_7:
  v98 = 1;
LABEL_8:
  if ( !v13 || (v15 = 1, (v14 & 0x10) == 0) )
    v15 = 0;
  v93 = v15;
  if ( !v13 && (v14 & 0x80u) == 0 )
    v11 = 1;
  if ( v15 || (v92 = 0, v11) )
    v92 = 1;
  v16 = TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v111, &v114);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v24 = *(_QWORD *)(v114 + 24);
    v25 = *(_WORD *)(a3 + 96);
    v26 = 2 * v25 == 0;
    v27 = 2 * v25;
    v120 = v27;
    v119 = v27;
    if ( v26 )
      v28 = 0LL;
    else
      v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    v121 = v28;
    if ( v93 )
    {
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 170);
LABEL_48:
        v30 = (void *)(a3 + v29);
LABEL_50:
        Src[1] = v30;
        goto LABEL_51;
      }
    }
    else
    {
      if ( !v11 )
      {
LABEL_51:
        v31 = TxfOpenByNameInParentWithHandle(a1, (__int64)v107, v111, v28, v27 >> 1, v91, v105, (PVOID *)&v110);
        v32 = 0;
        for ( i = 0; ; i = 1 )
        {
          v33 = *(_QWORD *)(a1 + 96);
          if ( v32 )
            NtfsAcquireExclusiveVcb(a1, v33, 1);
          else
            NtfsAcquireSharedVcb(a1, v33, 1);
          if ( v110 )
          {
            v112 = v110[3];
            v12 = *(_QWORD *)(v112 + 168);
            *(_QWORD *)v106 = v12;
            NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v24, 0);
          v34 = TxfComputeChildOpenResultCode(
                  v31,
                  (const CLFS_LSN *)v12,
                  *(const CLFS_LSN **)(v24 + 168),
                  (_QWORD *)(a3 + 8),
                  v113);
          v35 = v34;
          v118 = v34;
          if ( (unsigned __int16)v34 == 0x2000 )
          {
            if ( v31 == -1073741801
              || (v36 = (unsigned int)(v31 + 1073741697), (unsigned int)v36 <= 0x22)
              && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v38 = (unsigned int)(v31 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_185;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v34,
                      0x2Eu,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v34 >> 15) & 6);
          v42 = matched;
          v99 = matched;
          if ( (matched & 1) != 0 )
          {
            v43 = v31;
            if ( v35 )
              v43 = v35;
            v44 = "CCORC";
            if ( !v35 )
              v44 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26325, v44, v43);
            if ( v31 == -1073741801
              || (v45 = (unsigned int)(v31 + 1073741697), (unsigned int)v45 <= 0x22)
              && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v47 = (unsigned int)(v31 + 1073741667), (unsigned int)v47 <= 0x23)
                   && (v48 = 0x800000041LL, _bittest64(&v48, v47))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v49 = 2097219, _bittest(&v49, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237590LL);
            goto LABEL_185;
          }
          v50 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v51 = v31;
            if ( v35 )
              v51 = v35;
            v52 = "CCORC";
            if ( !v35 )
              v52 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26334, v52, v51);
            v42 = v99;
            v50 = a4;
          }
          if ( v31 == -1073741801
            || (v53 = (unsigned int)(v31 + 1073741697), (unsigned int)v53 <= 0x22)
            && (v54 = 0x408000001LL, _bittest64(&v54, v53)) )
          {
            if ( v50 && (v42 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v31 == -1072037845
                 || v31 == -1073741202
                 || v31 == -1073741435
                 || v31 == -1073741496
                 || (v55 = (unsigned int)(v31 + 1073741667), (unsigned int)v55 <= 0x23)
                 && (v56 = 0x800000041LL, _bittest64(&v56, v55))
                 || (unsigned int)(v31 + 1073741811) <= 0x15 && (v57 = 2097219, _bittest(&v57, v31 + 1073741811))
                 || v31 == -2147483626
                 || v31 == -1072037841 )
          {
            if ( v50 && (v42 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v31 = 0;
          v115 = 0;
          if ( (v42 & 4) != 0 )
            goto LABEL_185;
          if ( i || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0 || *(_QWORD *)(v112 + 608) == v112 + 608 )
            break;
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          NtfsReleaseFcbEx(a1, v12, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 168), 0);
          v32 = 1;
        }
        v132 = v110[4];
        v58 = *(_QWORD *)(v132 + 72);
        v109 = v58;
        if ( !*(_QWORD *)(*(_QWORD *)(v24 + 168) + 328LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v24, v107, 0LL);
        v59 = (HANDLE *)NtfsLookupLcbByFlags(v12, 2);
        v105 = v59;
        v63 = v92;
        if ( v59 && v92 )
        {
          NtfsRenameLcb(a1, (__int64)v59, (const void **)Src, 2u, 1);
          v63 = v92;
          v62 = 0LL;
        }
        v64 = *(_QWORD *)(v58 + 24);
        v116 = v64;
        v100 = v64;
        v125 = *(_OWORD *)(v12 + 128);
        v126 = *(__m128i *)(v12 + 144);
        v65 = v126;
        v127 = *(_OWORD *)(v12 + 160);
        v128 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v65, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( (v128 & 0xA00) != 0 )
          *(_DWORD *)(v12 + 176) |= v128 & 0xA00;
        if ( v63 )
        {
          v66 = LOWORD(Src[0]);
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Src[0]) + 68LL, 0x4D667854u);
          v67 = (unsigned __int8 *)P;
          memset(P, 0, v66 + 68);
          v67[65] = 2;
          *(_OWORD *)(v67 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v67 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v67 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v67 + 7) = *(_QWORD *)(a3 + 152);
          v68 = v100;
          *(_QWORD *)v67 = *(_QWORD *)(*(_QWORD *)(v100 + 168) + 8LL);
          memmove(v67 + 66, Src[1], (unsigned int)v66);
          v67[64] = v66 >> 1;
          v64 = v116;
          v63 = v92;
          v62 = 0LL;
        }
        else
        {
          v68 = v64;
          v67 = (unsigned __int8 *)P;
        }
        v69 = *(_QWORD *)(v109 + 192);
        if ( v63 )
        {
          v72 = *(_QWORD *)v106;
          if ( *(_BYTE *)(v69 + 65) == 1 )
            goto LABEL_145;
          v70 = 1;
          v71 = v68;
        }
        else
        {
          if ( v96 == (_BYTE)v62 )
            v70 = (char)v62;
          else
            v70 = *(_BYTE *)(a3 + 174);
          v71 = v64;
          v72 = *(_QWORD *)v106;
        }
        NtfsUpdateFileNameFlags(a1, v72, v71, v70, v69, (char)v62);
        v62 = 0LL;
LABEL_145:
        if ( v98 )
        {
          NtfsRemoveLinkViaFlags(a1, v72, v68, 2, (__int64)v62, (__int64)v62);
          v62 = 0LL;
        }
        if ( v92 != (_BYTE)v62 )
        {
          memset(v133, 0, 0x58uLL);
          v97 = 1;
          NtfsCreateAttributeWithValue(
            a1,
            v72,
            0x30u,
            0LL,
            v67,
            2 * v67[64] + 66,
            0,
            *(_QWORD *)(v68 + 168) + 8LL,
            1,
            v133);
          NtfsAddIndexEntry(a1, v68, (__int64)v67, 2 * (unsigned int)v67[64] + 66, v72 + 8, 0LL, 0LL);
          v62 = 0LL;
        }
        *(_OWORD *)(v12 + 128) = v125;
        *(__m128i *)(v12 + 144) = v126;
        *(_OWORD *)(v12 + 160) = v127;
        *(_QWORD *)(v12 + 176) = v128;
        v73 = v107;
        if ( a4 == (_BYTE)v62 )
        {
          ullOffset = v113->ullOffset;
        }
        else
        {
          v74 = TxfAlreadyWroteClr(a1, v107, 2, 1);
          v62 = 0LL;
          if ( !v74 )
          {
            memset(v134, 0, sizeof(v134));
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v68 + 168));
            v134[0] = *(_OWORD *)a3;
            v134[1] = *(_OWORD *)(a3 + 16);
            v134[2] = *(_OWORD *)(a3 + 32);
            v134[3] = *(_OWORD *)(a3 + 48);
            v134[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v134[0]) = 65;
            v129.Buffer = v134;
            v129.ByteLength = 80;
            v130 = a3 + 80;
            v131 = *(_DWORD *)(a3 + 64) - 80;
            v108 = TxfTransWriteLogArray(
                     (LONGLONG)v73,
                     &v129,
                     2u,
                     ~(unsigned __int8)(v73[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v68 + 168) + 328LL), (const CLFS_LSN *)&v73[42].ullOffset);
            v62 = 0LL;
            goto LABEL_155;
          }
          ullOffset = v73[37].ullOffset;
        }
        v108.ullOffset = ullOffset;
LABEL_155:
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v72,
          v60,
          v61,
          (__int64)plsn2,
          (int)v62,
          (*(_DWORD *)(v72 + 4) & 0x100000) == 0,
          (__int64 *)&v108,
          v62,
          v62,
          v62,
          v62,
          v62);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)(v68 + 168),
          0LL,
          v76,
          (__int64)plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v68 + 168) + 4LL) >> 20) & 2,
          0LL,
          0LL,
          (__int64 *)&v108,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v78 = *(_QWORD *)(v109 + 192);
        if ( v96 )
        {
          *(_BYTE *)(v78 + 65) = *(_BYTE *)(a3 + 174);
          LOBYTE(v77) = v92;
        }
        else
        {
          LOBYTE(v77) = v92;
          *(_BYTE *)(v78 + 65) = v92;
        }
        v79 = v105;
        if ( v105 )
        {
          if ( (_BYTE)v77 )
          {
            NtfsRenameLcb(a1, (__int64)v105, (const void **)Src, 2u, 0);
          }
          else
          {
            NtfsRemovePrefix(v77, (__int64)v105);
            if ( (*((_DWORD *)v79 + 1) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*((_QWORD *)v79[6] + 12) + 4976LL),
                *((_DWORD *)v79 + 46),
                (__int64)v79);
              *((_DWORD *)v79 + 46) = 0;
              if ( (*((_DWORD *)v79 + 1) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v79 + 1, 0xFFFFFFDF);
            }
            if ( (*((_DWORD *)v79 + 1) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)v79 + 1, 2u);
            v80 = v105;
            *((_DWORD *)v105 + 45) = 0;
            *((_DWORD *)v80 + 39) = 0;
            v68 = v100;
          }
        }
        if ( v96 )
        {
          if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
            *(_DWORD *)(v72 + 4) |= 0x20u;
        }
        else
        {
          v81 = *(_DWORD *)(v72 + 4);
          if ( (v81 & 0x20) != 0 )
            *(_DWORD *)(v72 + 4) = v81 & 0xFFFFFFDF;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
        {
          v104 = 0LL;
          v102 = 0LL;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v68 + 512) + 64LL) + 136LL), 1u);
          v82 = *(_WORD *)(a3 + 172);
          if ( (v82 & 0x80u) == 0 )
          {
            v83 = *(_WORD *)(a3 + 100);
            v26 = 2 * v83 == 0;
            v84 = 2 * v83;
            v123 = v84;
            v122 = v84;
            if ( v26 )
              v85 = 0LL;
            else
              v85 = a3 + *(unsigned __int16 *)(a3 + 102);
            v124 = v85;
            LOWORD(v104) = 0;
            WORD1(v104) = (unsigned __int8)(v84 >> 1);
            *((_QWORD *)&v104 + 1) = v85;
            v86 = TxfLookupIsoName(*(_QWORD *)(v68 + 512), &v104, 0, 0LL, &v102);
            if ( (v73[2].offset.idxRecord & 8) == 0 )
              *v86 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v68 + 512),
              (__int64)v73,
              (__int64)v86,
              ((*((_DWORD *)v102 + 23) & 0x10000000) != 0) + 1,
              2);
            v82 = *(_WORD *)(a3 + 172);
          }
          if ( (v82 & 0x10) != 0 )
          {
            LOWORD(v104) = 0;
            WORD1(v104) = (unsigned __int8)(LOWORD(Src[0]) >> 1);
            *((void **)&v104 + 1) = Src[1];
            v87 = TxfLookupIsoName(*(_QWORD *)(v68 + 512), &v104, 0, 0LL, &v102);
            if ( (v73[2].offset.idxRecord & 8) == 0 )
              *v102 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v68 + 512),
              (__int64)v73,
              (__int64)v87,
              ((*((_DWORD *)v102 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v68 + 512) + 64LL) + 136LL));
        }
LABEL_185:
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v97 )
          NtfsCleanupAttributeContext(v88, v133);
        return 0LL;
      }
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_48;
      }
    }
    v30 = 0LL;
    goto LABEL_50;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26191, "Status", v16);
  if ( v17 == -1073741801
    || (v18 = (unsigned int)(v17 + 1073741697), (unsigned int)v18 <= 0x22)
    && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v17 == -1072037845
         || v17 == -1073741202
         || v17 == -1073741435
         || v17 == -1073741496
         || (v20 = (unsigned int)(v17 + 1073741667), (unsigned int)v20 <= 0x23)
         && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || (unsigned int)(v17 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v17 + 1073741811))
         || v17 == -2147483626
         || v17 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237456LL);
  return 3221225730LL;
}
