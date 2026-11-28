/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C01B04A0
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0194A60 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C000ABB8 (NtfsPerformPrefetch.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1216336186__private_IsEnabledDeviceUsage @ 0x1C00363AC (Feature_1216336186__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C005E9B8 (NtfsAdvanceUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C016010C (NtfsIsNoSpaceForReserve.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FCD58 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0259438 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(void *a1, __int64 a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  __int64 v10; // r14
  int v11; // r9d
  __int64 v12; // rcx
  __int64 *v13; // r13
  int v14; // eax
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // ebx
  int v18; // ebx
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // cl
  __int64 v23; // r8
  unsigned __int64 v24; // r8
  char v25; // cl
  unsigned int v26; // r8d
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbx
  unsigned int v33; // eax
  int v34; // edx
  __int64 v35; // r8
  char v36; // cl
  __int64 v37; // rcx
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rcx
  PSLIST_ENTRY Scb; // rbx
  unsigned int Next; // r8d
  __int64 v42; // rdx
  char v43; // al
  __int64 v44; // rcx
  _QWORD *v45; // rbx
  __m128i v46; // xmm1
  signed __int64 v47; // xmm1_8
  signed __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r9
  __int64 v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // r8
  char v55; // cl
  __int16 v56; // ax
  unsigned int v57; // ebx
  __int64 v58; // rbx
  _QWORD *v59; // rax
  unsigned __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // eax
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r8
  __int64 v71; // r8
  unsigned int *v72; // r10
  unsigned int v73; // eax
  __int64 v74; // rcx
  unsigned int v75; // ebx
  __int64 v76; // rax
  __int64 v77; // r13
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rcx
  _DWORD *inserted; // rax
  _QWORD *v82; // rcx
  __int64 v83; // rdx
  unsigned int v84; // ebx
  int v85; // ebx
  unsigned int v86; // eax
  __int64 v87; // rcx
  __int64 v88; // rbx
  __int64 v89; // rbx
  int v90; // r9d
  _QWORD *v91; // r8
  PVOID v92; // rax
  _OWORD *v93; // rax
  __int64 v94; // rdx
  char v95; // cl
  __int64 v96; // r9
  __int64 v97; // r8
  _QWORD *v98; // r10
  PVOID v99; // rcx
  signed __int64 *v100; // rdx
  int *v101; // r11
  int v102; // r8d
  __int64 v103; // rcx
  __int64 *v104; // rbx
  signed __int64 v105; // r10
  bool v106; // zf
  signed __int64 v107; // r9
  int v108; // ecx
  __int64 v109; // r8
  bool v110; // zf
  __int64 v111; // rcx
  struct _ERESOURCE *v112; // rcx
  int v113; // ebx
  PVOID TableContext; // [rsp+78h] [rbp-368h]
  PVOID *Buffer; // [rsp+80h] [rbp-360h]
  size_t Size; // [rsp+90h] [rbp-350h]
  char v117; // [rsp+A8h] [rbp-338h] BYREF
  char v118; // [rsp+A9h] [rbp-337h]
  unsigned int v119; // [rsp+ACh] [rbp-334h] BYREF
  char v120; // [rsp+B0h] [rbp-330h]
  unsigned int v121; // [rsp+B4h] [rbp-32Ch]
  char v122; // [rsp+B8h] [rbp-328h]
  BOOLEAN NewElement; // [rsp+B9h] [rbp-327h] BYREF
  char v124; // [rsp+BAh] [rbp-326h]
  __int64 v125; // [rsp+C0h] [rbp-320h] BYREF
  char v126; // [rsp+C8h] [rbp-318h]
  PVOID Src; // [rsp+D0h] [rbp-310h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp-308h] BYREF
  char v129; // [rsp+E0h] [rbp-300h]
  __int64 v130; // [rsp+E8h] [rbp-2F8h] BYREF
  __int64 v131; // [rsp+F0h] [rbp-2F0h]
  __int64 v132; // [rsp+F8h] [rbp-2E8h]
  int v133; // [rsp+100h] [rbp-2E0h]
  ULONG Length[2]; // [rsp+108h] [rbp-2D8h] BYREF
  PVOID v135[3]; // [rsp+110h] [rbp-2D0h] BYREF
  _OWORD *v136; // [rsp+128h] [rbp-2B8h]
  __int64 v137; // [rsp+130h] [rbp-2B0h]
  int v138[2]; // [rsp+138h] [rbp-2A8h] BYREF
  unsigned __int64 v139; // [rsp+140h] [rbp-2A0h]
  _QWORD *v140; // [rsp+148h] [rbp-298h]
  __m128i *v141; // [rsp+150h] [rbp-290h]
  __m128i *v142; // [rsp+158h] [rbp-288h] BYREF
  int v143; // [rsp+160h] [rbp-280h]
  unsigned int v144; // [rsp+164h] [rbp-27Ch]
  _QWORD *v145; // [rsp+168h] [rbp-278h] BYREF
  __int64 v146; // [rsp+170h] [rbp-270h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+178h] [rbp-268h] BYREF
  __int64 v148; // [rsp+180h] [rbp-260h]
  LARGE_INTEGER v149; // [rsp+188h] [rbp-258h]
  __int128 v150; // [rsp+190h] [rbp-250h]
  PVOID v151; // [rsp+1A0h] [rbp-240h] BYREF
  __int64 v152; // [rsp+1A8h] [rbp-238h] BYREF
  _DWORD *v153; // [rsp+1B0h] [rbp-230h]
  __int64 v154; // [rsp+1B8h] [rbp-228h]
  PVOID v155; // [rsp+1C0h] [rbp-220h] BYREF
  __int64 v156; // [rsp+1C8h] [rbp-218h]
  __int64 v157; // [rsp+1D0h] [rbp-210h]
  __int64 v158[12]; // [rsp+1D8h] [rbp-208h] BYREF
  int IsEnabledDeviceUsage; // [rsp+238h] [rbp-1A8h]
  _DWORD *v160; // [rsp+240h] [rbp-1A0h]
  __int64 i; // [rsp+248h] [rbp-198h]
  __int64 v162; // [rsp+250h] [rbp-190h]
  __int64 v163; // [rsp+258h] [rbp-188h]
  _DWORD *v164; // [rsp+260h] [rbp-180h]
  __int64 v165[12]; // [rsp+278h] [rbp-168h] BYREF
  __m128i v166; // [rsp+2D8h] [rbp-108h] BYREF
  __m128i v167; // [rsp+2E8h] [rbp-F8h]
  _OWORD v168[2]; // [rsp+2F8h] [rbp-E8h] BYREF
  _QWORD v169[2]; // [rsp+318h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+328h] [rbp-B8h] BYREF

  v131 = a3;
  v135[2] = a1;
  v148 = a2;
  v157 = a3;
  v156 = a3;
  v141 = a6;
  memset(&Table, 0, sizeof(Table));
  v125 = 0LL;
  Src = 0LL;
  v120 = 0;
  v149.QuadPart = 0LL;
  v150 = 0LL;
  v130 = 0LL;
  v146 = 0LL;
  v142 = 0LL;
  v145 = 0LL;
  Bcb = 0LL;
  v135[0] = 0LL;
  v117 = 0;
  v126 = 0;
  v124 = 1;
  NewElement = 0;
  v154 = 0LL;
  v119 = 0;
  *(_QWORD *)Length = 0LL;
  v139 = 0LL;
  v121 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v144 = v121;
  v118 = 0;
  NtOfsCreateAttributeEx(
    (__int64)a1,
    a3,
    (UNICODE_STRING *)&JournalStreamName,
    0x80u,
    (v121 != 0) + 1,
    1,
    (PSLIST_ENTRY *)&v125);
  v10 = v125;
  v153 = (_DWORD *)(v125 + 496);
  *(_DWORD *)(v125 + 496) |= 1u;
  memset(v165, 0, 0x58uLL);
  memset(v158, 0, 0x58uLL);
  v151 = 0LL;
  v12 = v141->m128i_i64[0];
  v166 = *v141;
  v167 = *(__m128i *)(a2 + 1912);
  if ( !a4 || (v122 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v122 = 0;
  v13 = (__int64 *)(v10 + 544);
  v140 = (_QWORD *)(v10 + 544);
  v132 = *(_QWORD *)(v10 + 544);
  v168[0] = *(_OWORD *)(a2 + 1896);
  v168[1] = *(_OWORD *)(a2 + 1912);
  v136 = v168;
  v14 = *(_DWORD *)(v10 + 184);
  if ( (v14 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v10, 0LL, v11);
    v14 = *(_DWORD *)(v10 + 184);
  }
  if ( (v14 & 8) != 0 && !v121 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v10 + 168),
            (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
            *(_DWORD *)(v10 + 240),
            (PCUNICODE_STRING)(v10 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v158)
      && (*v153 & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        2820933,
        v15,
        *(_QWORD *)(v10 + 168) + 8LL,
        *(_QWORD *)(v10 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0B45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2820933LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 2820933LL);
    }
    NtfsConvertToNonresident((__int64)a1, a3, v158[0], 1, v158);
    NtfsCleanupAttributeContext(v16, v158);
    memset(v158, 0, 0x58uLL);
  }
  v17 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v17 = a5;
  v160 = (_DWORD *)(v131 + 8);
  v129 = NtfsLookupInFileRecord(
           (__int64)a1,
           v131,
           (_DWORD *)(v131 + 8),
           128,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v158);
  if ( !v129 || v17 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v166, *(_QWORD *)(v10 + 32), &v117);
    v18 = a4;
    goto LABEL_33;
  }
  if ( *(_BYTE *)(v158[0] + 8) )
  {
    v119 = *(_DWORD *)(v158[0] + 48);
    v117 = 1;
  }
  else
  {
    v119 = *(_DWORD *)(v158[0] + 16);
  }
  NtfsMapAttributeValue((__int64)a1, v131, (PVOID *)&v142, &v119, &Bcb, v158);
  if ( v119 == 16 )
  {
    v167 = (__m128i)MEMORY[0xFFFFF78000000014];
    v117 = 1;
    v18 = a4;
    v10 = v125;
    if ( !a4 )
      v166 = *v142;
  }
  else if ( v119 == 32 )
  {
    v18 = a4;
    if ( a4 )
      v117 = 1;
    else
      v166 = *v142;
    v167 = v142[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v166, *(_QWORD *)(v10 + 32), &v117);
    v18 = a4;
  }
  if ( v158[2] )
  {
    if ( !Bcb )
      goto LABEL_33;
    CcUnpinData(Bcb);
  }
  else
  {
    v158[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_33:
  if ( !v117 )
  {
    v19 = *(_QWORD *)(v10 + 24);
    if ( v19 )
    {
      if ( v167.m128i_i64[1] != v19 )
      {
        v152 = 0LL;
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                 (__int64)a1,
                                 v10,
                                 0,
                                 (v19 - 1) >> *(_BYTE *)(a2 + 488),
                                 &v152,
                                 &v146,
                                 0LL,
                                 0LL)
          || v152 == -1 )
        {
          NtfsAdvanceUsnJournal(a2, (__int64)&v166, *(_QWORD *)(v10 + 24), &v117);
        }
      }
    }
  }
  v20 = v166.m128i_i64[0];
  if ( v166.m128i_i64[0] < *(_QWORD *)&v168[0] || v122 )
  {
    v20 = *(_QWORD *)&v168[0];
    v166.m128i_i64[0] = *(_QWORD *)&v168[0];
    v21 = v166.m128i_i64[1];
    if ( !v166.m128i_i64[1] )
      v21 = *((_QWORD *)&v168[0] + 1);
    v166.m128i_i64[1] = v21;
  }
  if ( v18 )
  {
    if ( (dword_1C0097350 & 0x2000000) != 0
      || (v22 = *(_BYTE *)(a2 + 488), v23 = *(_QWORD *)(a2 + 296), (unsigned __int64)(v23 << v22) <= 0x40000000) )
    {
      v139 = 0x100000LL;
      v20 = 0LL;
      v166.m128i_i64[0] = 0LL;
      goto LABEL_53;
    }
  }
  else
  {
    v22 = *(_BYTE *)(a2 + 488);
    v23 = *(_QWORD *)(a2 + 296);
  }
  if ( v122 )
  {
    v24 = v23 << v22;
    if ( v24 > 0x400000000LL )
      v139 = 0x2000000LL;
    else
      v139 = (-(__int64)(v24 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_53:
  if ( v139 > v20 )
  {
    v20 = v139;
    v166.m128i_i64[0] = v139;
    v166.m128i_i64[1] = v139 >> 2;
  }
  v25 = *(_BYTE *)(a2 + 488);
  if ( v20 > *(_QWORD *)(a2 + 296) << v25 >> 1 )
    v20 = *(_QWORD *)(a2 + 296) << v25 >> 1;
  v166.m128i_i64[0] = v20;
  if ( v20 > 0x100000000LL )
    v20 = 0x100000000LL;
  v166.m128i_i64[0] = v20;
  if ( v20 < 0x100000 )
    v20 = 0x100000LL;
  v166.m128i_i64[0] = v20;
  v26 = *(_DWORD *)(a2 + 356);
  if ( v20 < 4 * v26 )
    v20 = (unsigned int)(4 * *(_DWORD *)(a2 + 356));
  v166.m128i_i64[0] = v20 & 0x1FFFC0000LL;
  v27 = *(int *)(a2 + 484) & ((v20 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v166.m128i_i64[0] = v27;
  v28 = v166.m128i_u64[1];
  if ( v166.m128i_i64[1] < *((_QWORD *)&v168[0] + 1) )
    v28 = *((_QWORD *)&v168[0] + 1);
  v166.m128i_i64[1] = v28;
  v29 = v26;
  if ( v26 < 0x40000 )
    v29 = 0x40000LL;
  v163 = v29;
  if ( v28 >= v29 )
  {
    v29 = v28;
    if ( v28 > v27 >> 2 )
      v29 = v27 >> 2;
  }
  v166.m128i_i64[1] = v29;
  if ( v26 < 0x40000 )
    v26 = 0x40000;
  v30 = (unsigned int)v29 & -v26;
  v166.m128i_i64[1] = v30;
  if ( __PAIR128__(v30, v27) != v168[0] )
    v117 = 1;
  v31 = v27 + 2 * v30;
  if ( v121 )
  {
    v32 = 0LL;
  }
  else
  {
    v29 = *(_QWORD *)(v10 + 456);
    if ( v31 < v29 )
    {
      v32 = v30;
      v137 = v30;
      goto LABEL_80;
    }
    v32 = v31 - v29;
  }
  v137 = v32;
LABEL_80:
  NtfsAcquireResourceExclusive(v29, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v118 = 1;
  if ( v32 > v132
    && NtfsIsNoSpaceForReserve(
         (__int64)a1,
         *(_QWORD *)(a2 + 328) + ((v32 + *(unsigned int *)(a2 + 480) - v132) >> *(_BYTE *)(a2 + 488)),
         *(_QWORD *)(a2 + 304)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v111 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v111 == 1794 )
        v112 = (struct _ERESOURCE *)(*(_QWORD *)(v111 + 104) + 64LL);
      else
        v112 = *(struct _ERESOURCE **)(v111 + 8);
      ExReleaseResourceLite(v112);
      v118 = 0;
      NtfsAllocateDiskFullContext((__int64)a1, v32 - v132);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 2821348LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821348LL);
    }
    v119 = 0x2000;
    v33 = *(_DWORD *)(a2 + 356);
    v34 = 0x2000;
    if ( v33 > 0x2000 )
    {
      v119 = *(_DWORD *)(a2 + 356);
      v34 = v33;
    }
    v167.m128i_i64[1] = -v34 & (*(_QWORD *)(v10 + 32) + v34 - 1);
    v167.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v117 = 1;
    v126 = 1;
    v10 = v125;
    v32 = v137;
  }
  v35 = *(unsigned int *)(a2 + 480);
  v36 = *(_BYTE *)(a2 + 488);
  *(_QWORD *)(a2 + 328) -= (v35 + v132) >> v36;
  *(_QWORD *)(a2 + 328) += (v35 + v32) >> v36;
  *v13 = v32;
  *v153 |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v37 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v37 == 1794 )
    v38 = (struct _ERESOURCE *)(*(_QWORD *)(v37 + 104) + 64LL);
  else
    v38 = *(struct _ERESOURCE **)(v37 + 8);
  ExReleaseResourceLite(v38);
  v118 = 0;
  if ( v117 && !v121 )
  {
    if ( v129 )
    {
      if ( *(_BYTE *)(v158[0] + 8) )
      {
        Scb = NtfsCreateScb((__int64)a1, v131, 128, (const void **)_Max, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord((__int64)a1, v131, 7, (__int64)v158);
          Next = (unsigned int)Scb[15].Next;
          v42 = *((_QWORD *)&Scb[10].Next + 1);
          if ( v158[5] )
          {
            LODWORD(Size) = 0;
            v43 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v42,
                    Next,
                    (PCUNICODE_STRING)(&Scb[15].Next + 1),
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v158);
          }
          else
          {
            v43 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v42,
                    0LL,
                    Next,
                    (PCUNICODE_STRING)(&Scb[15].Next + 1),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v158);
          }
        }
        while ( v43 );
      }
      else
      {
        NtfsDeleteAttributeRecord((__int64)a1, v131, 7, (__int64)v158);
      }
    }
    NtfsCleanupAttributeContext(v39, v158);
    memset(v158, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(v10 + 168),
      0x80u,
      (UNICODE_STRING *)_Max,
      &v166,
      0x20u,
      0,
      0LL,
      1,
      (PVOID *)v158);
  }
  if ( v126 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v45 = v140;
    goto LABEL_228;
  }
  *(__m128i *)(a2 + 1896) = v166;
  v46 = v167;
  *(__m128i *)(a2 + 1912) = v167;
  v47 = _mm_srli_si128(v46, 8).m128i_u64[0];
  v48 = v47;
  v167.m128i_i64[1] = v47;
  v49 = v121;
  if ( v47 >= *(_QWORD *)(v10 + 32) && !v121 )
  {
    v50 = *(_QWORD *)(v10 + 24);
    if ( v47 > v50 )
    {
      NtfsAddSparseAllocation((__int64)a1, 0LL, v10, v50, v47 - v50);
      v48 = v167.m128i_i64[1];
    }
    *(_QWORD *)(v10 + 448) = v48;
    *(_QWORD *)(v10 + 32) = v167.m128i_i64[1];
    *(_QWORD *)(v10 + 40) = v167.m128i_i64[1];
    NtfsWriteFileSizes((__int64)a1, v10, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      (__int64)a1,
      0LL,
      (struct _CC_FILE_SIZES *)v10,
      0LL,
      (v167.m128i_i64[1] >> *(_BYTE *)(a2 + 488)) - 1,
      1u,
      0);
    v51 = v166.m128i_i64[0] + 2 * v166.m128i_i64[1];
    v52 = *(_QWORD *)(v10 + 456);
    if ( v51 < v52 )
    {
      v53 = v166.m128i_i64[1];
      v137 = v166.m128i_i64[1];
    }
    else
    {
      v53 = v51 - v52;
      v137 = v53;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v54 = *(unsigned int *)(a2 + 480);
    v55 = *(_BYTE *)(a2 + 488);
    *(_QWORD *)(a2 + 328) -= (v54 + *v13) >> v55;
    *(_QWORD *)(a2 + 328) += (v54 + v53) >> v55;
    *v13 = v53;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v49 = v121;
  }
  v56 = *(_WORD *)(v10 + 444);
  if ( v56 >= 0 && !(_DWORD)v49 )
  {
    NtfsChangeAttributeCompression((__int64)a1, v10, a2, 0LL, v56 | 0x8000);
    NtfsUpdateDuplicateInfo((__int64)a1, *(_QWORD *)(v10 + 168), 0LL, *(_QWORD *)(a2 + 96));
    v136 = 0LL;
    v132 = *v13;
  }
  v57 = v121;
  if ( !v121 )
  {
    v58 = v131;
    if ( NtfsLookupInFileRecord((__int64)a1, v131, v160, 128, (PCUNICODE_STRING)&_Info, 0LL, 0, 0LL, 0, (__int64)v165) )
    {
      NtfsMapAttributeValue((__int64)a1, v58, (PVOID *)&v145, &v119, v135, v165);
      if ( v119 >= 0x20 )
      {
        v49 = 18762LL;
        if ( *(_WORD *)v145 == 18762 && *((_WORD *)v145 + 1) && (*((_DWORD *)v145 + 1) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8072), 1u);
          v59 = v145;
          v60 = v145[2];
          *(_QWORD *)(a2 + 8056) = v60;
          v61 = v59[1];
          *(_QWORD *)(a2 + 8064) = v61;
          v62 = 0x4000;
          if ( v60 >= 0x4000 )
          {
            if ( v60 <= 0x100000000LL )
            {
              v143 = 0x4000;
              while ( (unsigned __int64)v62 < *(_QWORD *)(a2 + 8056) )
              {
                v62 *= 4;
                v143 = v62;
              }
              *(_QWORD *)(a2 + 8056) = v62;
              v61 = *(_QWORD *)(a2 + 8064);
            }
            else
            {
              *(_QWORD *)(a2 + 8056) = 0x100000000LL;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 8056) = 0x4000LL;
          }
          if ( v61 < 0x100000 )
            *(_QWORD *)(a2 + 8064) = 0x100000LL;
          *(_DWORD *)(a2 + 8048) |= 1u;
          ExReleaseResourceLite((PERESOURCE)(a2 + 8072));
        }
      }
      if ( !v165[2] )
      {
        v165[2] = (__int64)v135[0];
LABEL_134:
        v135[0] = 0LL;
        goto LABEL_135;
      }
      v49 = (__int64)v135[0];
      if ( v135[0] )
      {
        CcUnpinData(v135[0]);
        goto LABEL_134;
      }
    }
LABEL_135:
    v57 = v121;
  }
  NtfsCleanupAttributeContext(v49, v165);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v45 = (_QWORD *)(v10 + 544);
    v140 = (_QWORD *)(v10 + 544);
    v132 = *(_QWORD *)(v10 + 544);
    v136 = 0LL;
    goto LABEL_228;
  }
  *(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL) |= 0x8000u;
  if ( !v57 )
  {
    RtlInitializeGenericTableAvl(
      &Table,
      NtfsUsnTableCompare,
      NtfsUsnTableAllocate,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      0LL);
    v120 = 1;
  }
  NtfsPreloadAllocationInternal((__int64)a1, v10, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( *(_QWORD *)(v10 + 24) )
  {
    v63 = 0LL;
    for ( i = 0LL; ; i = v63 )
    {
      Buffer = (PVOID *)&v146;
      if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v10, 0, v63, Length) )
        break;
      v63 += v146;
      if ( v63 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v64 = *(_QWORD *)(v10 + 32);
LABEL_145:
        *(_QWORD *)(a2 + 1928) = v64;
        break;
      }
      v80 = (v146 << *(_BYTE *)(a2 + 488)) + *(_QWORD *)(a2 + 1928);
      *(_QWORD *)(a2 + 1928) = v80;
      v64 = *(_QWORD *)(v10 + 32);
      if ( v80 >= v64 )
        goto LABEL_145;
    }
    v57 = v121;
  }
  v65 = *(_QWORD *)(a2 + 1928);
  v66 = v167.m128i_i64[1];
  if ( v65 < v167.m128i_i64[1] )
  {
    *(_QWORD *)(a2 + 1928) = v167.m128i_i64[1];
    v65 = v66;
  }
  v67 = *(_QWORD *)(a2 + 1936);
  v130 = v67;
  if ( v67 < v65 )
    v67 = v65;
  v130 = v67;
  if ( !*(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) )
  {
    v68 = v65 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 1952) = v68;
    if ( v68 )
      *(_QWORD *)(a2 + 1952) = v68 - 0x400000;
    NtfsCreateInternalAttributeStream((__int64)a1, v10, 1, 0, 0LL, 0LL);
    v67 = v130;
  }
LABEL_155:
  v69 = *(_QWORD *)(v10 + 32);
  if ( v67 < v69 && !v57 )
  {
    FileOffset.QuadPart = 0LL;
    v70 = v69 - v67;
    *(_QWORD *)Length = v70;
    if ( v70 > 0x40000 - ((unsigned int)v67 & 0x3FFFF) )
      v70 = 0x40000 - ((unsigned int)v67 & 0x3FFFF);
    *(_QWORD *)Length = v70;
    FileOffset.QuadPart = v67 - *(_QWORD *)(a2 + 1952);
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(v10 + 264), FileOffset.QuadPart, v70);
    CcMapData(*(PFILE_OBJECT *)(v10 + 264), &FileOffset, Length[0], 1u, &v151, &Src);
    v149 = FileOffset;
    v71 = *(_QWORD *)Length;
    LODWORD(v150) = Length[0];
    v72 = (unsigned int *)Src;
    *((_QWORD *)&v150 + 1) = Src;
    v67 = v130;
    while ( 1 )
    {
      if ( !v71 )
      {
        if ( v151 )
        {
          CcUnpinData(v151);
          v151 = 0LL;
          v67 = v130;
        }
        v57 = v121;
        goto LABEL_155;
      }
      v73 = 4096 - (v67 & 0xFFF);
      v74 = v73;
      v75 = v73;
      v119 = v73;
      if ( v73 < 0x3E )
        break;
      v76 = *v72;
      if ( !(_DWORD)v76 )
        break;
      v75 = *v72;
      v119 = *v72;
      if ( (v76 & 7) != 0
        || (v77 = (unsigned int)v76, v76 > v71)
        || (unsigned int)v76 > (unsigned int)v74
        || v67 != *((_QWORD *)v72 + 3) )
      {
        v75 = v74;
        v119 = v74;
        if ( v74 > v71 )
        {
          v75 = v71;
          goto LABEL_190;
        }
        goto LABEL_191;
      }
      if ( (unsigned __int16)(*((_WORD *)v72 + 2) - 1) > 1u )
        goto LABEL_191;
      IsEnabledDeviceUsage = Feature_1216336186__private_IsEnabledDeviceUsage();
      v72 = (unsigned int *)Src;
      if ( !IsEnabledDeviceUsage
        || v77 == ((*((unsigned __int16 *)Src + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) && *((_WORD *)Src + 29) == 60 )
      {
        if ( *((int *)Src + 10) < 0 )
        {
          RtlDeleteElementGenericTableAvl(&Table, Src);
        }
        else
        {
          inserted = RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
          v164 = inserted;
          if ( !NewElement )
          {
            if ( *inserted == *(_DWORD *)Src )
            {
              memmove(inserted, Src, *(unsigned int *)Src);
            }
            else
            {
              RtlDeleteElementGenericTableAvl(&Table, Src);
              RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
            }
          }
        }
        v72 = (unsigned int *)Src;
        v154 = *((_QWORD *)Src + 4);
        v67 = v130;
        v71 = *(_QWORD *)Length;
        goto LABEL_191;
      }
      v67 = v130;
      v78 = 4096 - (unsigned int)(v130 & 0xFFF);
      v119 = 4096 - (v130 & 0xFFF);
      v71 = *(_QWORD *)Length;
      if ( v78 > *(__int64 *)Length )
        LODWORD(v78) = Length[0];
      v119 = v78;
      v79 = (unsigned int)v78;
LABEL_174:
      v67 += v79;
      v130 = v67;
      v71 -= v79;
      *(_QWORD *)Length = v71;
      v72 = (unsigned int *)((char *)v72 + v79);
      Src = v72;
    }
    if ( v74 > v71 || !(_DWORD)v74 )
    {
      v75 = v74;
      v119 = v74;
      if ( v74 > v71 )
        v75 = v71;
LABEL_190:
      v119 = v75;
    }
LABEL_191:
    v79 = v75;
    goto LABEL_174;
  }
  v119 = 0;
  if ( v120 )
    v82 = RtlEnumerateGenericTableAvl(&Table, 1u);
  else
    v82 = 0LL;
  Src = v82;
  while ( v82 )
  {
    *(_QWORD *)v138 = 0LL;
    v155 = 0LL;
    v133 = 0;
    if ( !a4 && v166.m128i_i64[0] + v166.m128i_i64[1] + *(_QWORD *)(a2 + 1928) < *(_QWORD *)(v10 + 32) )
    {
      NtfsTrimUsnJournal((__int64)a1, v10, 0, 0LL);
      v82 = Src;
    }
    v83 = *(_QWORD *)(v10 + 32);
    v130 = v83;
    v84 = 4096 - (v83 & 0xFFF);
    if ( v84 < *(_DWORD *)v82 )
    {
      NtOfsPutData((__int64)a1, v10, -1LL, v84, 0LL);
      v83 = v84 + v130;
      v130 = v83;
      v82 = Src;
    }
    v82[3] = v83;
    *((_QWORD *)Src + 4) = v154;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData((__int64)a1, v10, -1LL, *(unsigned int *)Src, (__int64)Src);
    v85 = *((_DWORD *)Src + 10);
    *(_QWORD *)v138 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    v86 = ++v119;
    if ( (v85 & 0x200) == 0 )
    {
      v87 = (__int64)Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v87) = *(_BYTE *)(a2 + 492);
      v88 = (*(_QWORD *)v138 & 0xFFFFFFFFFFFFLL) << v87;
      NtfsCleanupAttributeContext(v87, v158);
      memset(v158, 0, 0x58uLL);
      if ( v88 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v89 = *(_QWORD *)(v131 + 8);
        v162 = v89;
        NtfsReadMftRecord((__int64)a1, (LARGE_INTEGER)a2, v138, 0LL, (int)TableContext, 0, &Bcb, &v155);
        if ( *(_DWORD *)v155 == FileSignature
          && (*((_BYTE *)v155 + 22) & 1) != 0
          && *((_WORD *)v155 + 8) == HIWORD(v138[1]) )
        {
          v158[0] = (__int64)v155 + *((unsigned __int16 *)v155 + 10);
          v91 = (_QWORD *)(v156 + 8);
          if ( *(_DWORD *)v158[0] != 16 )
          {
            v113 = v131;
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2822137, v90, (__int64)v91, v131, 0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0FF9LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2822137LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741566, v156 + 8, v113, 2822137LL);
          }
          v158[2] = (__int64)Bcb;
          v158[1] = (__int64)v155;
          v158[5] = 0LL;
          v158[6] = 0LL;
          Bcb = 0LL;
          *v91 = *(_QWORD *)v138;
          NtfsChangeAttributeValue((__int64)a1, v131, 0x40u, (char *)&v130, 8u, 0, 0, 0, 0, v158);
          *(_QWORD *)(v131 + 8) = v89;
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v86 = v119;
    }
    if ( v86 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      v132 = *(_QWORD *)(v10 + 544);
      v136 = 0LL;
      v119 = 0;
    }
    v82 = RtlEnumerateGenericTableAvl(&Table, 1u);
    Src = v82;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v121 )
    NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
  v136 = 0LL;
  v45 = (_QWORD *)(v10 + 544);
  v140 = (_QWORD *)(v10 + 544);
  v132 = *(_QWORD *)(v10 + 544);
  *(_QWORD *)(a2 + 40) = v10;
  v124 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  if ( (*(_DWORD *)(a2 + 4) & 0x80000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v169[0] = 0LL;
  v169[1] = -1LL;
  ExSetTimer(qword_1C00972F8, -600000000LL * (unsigned int)dword_1C009773C, 0LL, v169, TableContext, Buffer);
  v10 = v125;
LABEL_228:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v168, v141);
  if ( v120 )
  {
    while ( 1 )
    {
      v92 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v92;
      if ( !v92 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v92);
    }
  }
  v93 = v136;
  if ( v136 )
  {
    *(_OWORD *)(a2 + 1896) = *v136;
    *(_OWORD *)(a2 + 1912) = v93[1];
  }
  if ( *v45 != v132 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v94 = *(unsigned int *)(a2 + 480);
    v95 = *(_BYTE *)(a2 + 488);
    v96 = v132;
    v97 = *(_QWORD *)(a2 + 328) + ((v94 + v132) >> v95);
    *(_QWORD *)(a2 + 328) = v97;
    v98 = v140;
    *(_QWORD *)(a2 + 328) = v97 - ((*v140 + v94) >> v95);
    *v98 = v96;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  }
  NtfsCleanupAttributeContext(v44, v165);
  v99 = v135[0];
  if ( v135[0] )
  {
    CcUnpinData(v135[0]);
    v135[0] = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v99, v158);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v151 )
  {
    CcUnpinData(v151);
    v151 = 0LL;
  }
  if ( v124 )
    NtfsDecrementCloseCounts((int)a1, v10, 0LL, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v100 = (signed __int64 *)(v10 + 448);
    *(_QWORD *)(v10 + 448) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    v101 = (int *)(v10 + 184);
    v102 = *(_DWORD *)(v10 + 184);
    if ( (v102 & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
      goto LABEL_272;
    v103 = 0LL;
    if ( *v100 <= 0 )
      v103 = *v100;
    v104 = (__int64 *)(v10 + 40);
    if ( v103 <= *(_QWORD *)(v10 + 40) )
      goto LABEL_272;
    if ( (v102 & 0x200) != 0 )
    {
      v102 = *v101;
      v10 = v125;
    }
    if ( (v102 & 0x20000) != 0 )
    {
      v105 = *v100;
      if ( *v100 < v103 )
      {
        v106 = (v102 & 0x200) == 0;
        goto LABEL_268;
      }
      if ( *v104 > v103 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v103 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v107 = (v103 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v107 < v105 )
          {
            if ( (v102 & 0x200) != 0 )
              v10 = v125;
            *v100 = v107;
          }
          goto LABEL_271;
        }
        if ( (v102 & 0x200) == 0 )
          goto LABEL_270;
        v106 = v105 == v103;
LABEL_268:
        if ( !v106 )
          v10 = v125;
LABEL_270:
        *v100 = v103;
      }
    }
LABEL_271:
    *v104 = v103;
LABEL_272:
    *(_QWORD *)(v10 + 32) = 0LL;
    v108 = *v101;
    if ( (*v101 & 0x200) != 0 )
    {
      v108 = *v101;
      v10 = v125;
    }
    if ( (v108 & 0x20000) == 0 )
      goto LABEL_286;
    v109 = *v100;
    if ( *v100 < 0 )
      goto LABEL_276;
    if ( *(__int64 *)(v10 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) )
      {
        if ( (v108 & 0x200) == 0 )
        {
LABEL_285:
          *v100 = 0LL;
          goto LABEL_286;
        }
        v110 = v109 == 0;
LABEL_283:
        if ( !v110 )
          v10 = v125;
        goto LABEL_285;
      }
      if ( v109 > 0 )
      {
LABEL_276:
        v110 = (v108 & 0x200) == 0;
        goto LABEL_283;
      }
    }
LABEL_286:
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 240) = 0;
    *(_DWORD *)(v10 + 496) |= 0x40u;
    *(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL) &= ~0x100u;
    NtfsTeardownStructures((__int64)a1, v10, 0LL, 1, 0LL);
  }
}
