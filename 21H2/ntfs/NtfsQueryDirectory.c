/*
 * XREFs of NtfsQueryDirectory @ 0x1C00E31E0
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E2004 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C0002F10 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     Feature_2960709944__private_IsEnabledDeviceUsage @ 0x1C00350C4 (Feature_2960709944__private_IsEnabledDeviceUsage.c)
 *     Feature_4012426555__private_IsEnabledDeviceUsage @ 0x1C0035118 (Feature_4012426555__private_IsEnabledDeviceUsage.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0049410 (TxfDereferenceForDefaultReader.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E0CB8 (NtfsRestartIndexEnumeration.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E2BF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E5D70 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C0125DE4 (NtfsReleaseFcbTable.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 *     NtfsAcquireIndexCcb @ 0x1C015D7AC (NtfsAcquireIndexCcb.c)
 *     NtfsFileNameIsInExpression @ 0x1C015EB14 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0160340 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C0175C8C (NtfsReleaseIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C020F8AC (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C020F900 (DeallocateLocalIndexCcb.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C02316C4 (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // r14d
  unsigned __int16 *v7; // rsi
  __int64 v8; // r8
  _UNICODE_STRING *v9; // r13
  char v10; // bl
  char v11; // di
  char v12; // cl
  char v13; // bl
  bool v14; // r12
  int v15; // ebx
  __int64 v17; // r9
  __int64 v18; // r8
  WCHAR *v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // r12
  WCHAR *v22; // r12
  WCHAR *v23; // r13
  unsigned int Length; // edi
  char v25; // r10
  char v26; // bl
  unsigned int v27; // r11d
  __int64 v28; // r8
  PWCH v29; // rax
  unsigned __int64 v30; // rbx
  PWCH v31; // rdx
  volatile signed __int32 *v32; // rbx
  void *v33; // rcx
  volatile signed __int32 *v34; // rbx
  _DWORD *v35; // rcx
  char v36; // si
  int v37; // eax
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  int v40; // eax
  unsigned int v41; // eax
  void *v42; // rcx
  __int64 v43; // r12
  volatile signed __int32 *v44; // rbx
  int v45; // eax
  NTSTATUS v46; // ebx
  __int64 v47; // rcx
  bool v48; // al
  WCHAR *v49; // r12
  unsigned __int8 v50; // al
  WCHAR *v51; // rcx
  unsigned int v52; // r13d
  char v53; // al
  int v54; // r12d
  _DWORD *v55; // rcx
  __int64 v56; // r9
  __int64 v57; // rdi
  char *OtherFileName; // rbx
  __int64 v59; // r8
  __int64 v60; // rdx
  int v61; // eax
  _OWORD *v62; // rax
  unsigned int v63; // eax
  __int64 v64; // rcx
  struct _ERESOURCE *v65; // rcx
  unsigned int j; // ebx
  unsigned __int64 v67; // r12
  void *v68; // rcx
  void *v69; // rcx
  void *v70; // rcx
  void *v71; // rcx
  _DWORD *v72; // r13
  __int64 QueryFileName; // rax
  __int64 v74; // r10
  char IsEqual; // al
  __int64 v76; // r10
  __int64 v77; // r13
  __int64 v78; // r12
  size_t v79; // rax
  const void *v80; // rdx
  char *v81; // rbx
  __int64 v82; // r12
  __int64 v83; // rbx
  int v84; // edx
  __int64 v85; // rcx
  struct _ERESOURCE *v86; // rcx
  unsigned int v87; // r12d
  void *v88; // rcx
  void *v89; // rcx
  void *v90; // rcx
  void *v91; // rcx
  char *v92; // r13
  unsigned __int64 v93; // rcx
  void *v94; // rcx
  char v95; // al
  char *v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // r13
  __int64 v99; // rcx
  struct _ERESOURCE *v100; // rcx
  unsigned int k; // ebx
  unsigned __int64 v102; // r12
  void *v103; // rcx
  void *v104; // rcx
  void *v105; // rcx
  void *v106; // rcx
  __int64 v107; // rax
  __int64 v108; // r8
  int v109; // eax
  __int64 Fcb; // rdi
  __int64 v111; // rcx
  __int64 v112; // rcx
  unsigned int v113; // edx
  unsigned int v114; // r8d
  int v115; // edi
  __int64 v116; // rcx
  char *v117; // rdi
  char v118; // al
  __int64 v119; // r8
  int v120; // edx
  unsigned int v121; // ecx
  int v122; // eax
  int v123; // ecx
  __int64 v124; // rcx
  int v125; // eax
  char *v126; // rcx
  __int64 v127; // r12
  unsigned int v128; // r13d
  __int64 v129; // rbx
  int v130; // edx
  int v131; // edx
  __int64 v132; // rcx
  __int64 v133; // r10
  __int64 v134; // rdx
  __int16 v135; // r8
  __int64 v136; // r12
  __int64 v137; // rbx
  __int64 v138; // rcx
  struct _ERESOURCE *v139; // rcx
  unsigned int m; // esi
  unsigned __int64 v141; // rdi
  void *v142; // rcx
  void *v143; // rcx
  void *v144; // rcx
  void *v145; // rcx
  bool v146; // sf
  __int64 v147; // [rsp+0h] [rbp-2E8h] BYREF
  char v148[8]; // [rsp+20h] [rbp-2C8h]
  char v149; // [rsp+50h] [rbp-298h]
  char v150; // [rsp+51h] [rbp-297h]
  char v151; // [rsp+52h] [rbp-296h]
  char v152; // [rsp+53h] [rbp-295h]
  unsigned __int8 v153; // [rsp+54h] [rbp-294h]
  char v154; // [rsp+55h] [rbp-293h]
  _WORD v155[5]; // [rsp+56h] [rbp-292h] BYREF
  char v156; // [rsp+60h] [rbp-288h]
  char v157; // [rsp+61h] [rbp-287h]
  char v158; // [rsp+62h] [rbp-286h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-280h]
  int v160; // [rsp+70h] [rbp-278h]
  bool v161; // [rsp+74h] [rbp-274h]
  char v162; // [rsp+75h] [rbp-273h]
  char v163; // [rsp+76h] [rbp-272h]
  char v164; // [rsp+77h] [rbp-271h]
  PVOID Entry; // [rsp+78h] [rbp-270h]
  unsigned int v166; // [rsp+80h] [rbp-268h]
  unsigned int v167; // [rsp+84h] [rbp-264h]
  int v168; // [rsp+88h] [rbp-260h]
  unsigned int Size; // [rsp+8Ch] [rbp-25Ch]
  char Size_4; // [rsp+90h] [rbp-258h]
  char Size_5; // [rsp+91h] [rbp-257h]
  __int64 v172; // [rsp+98h] [rbp-250h]
  __int64 v173; // [rsp+A0h] [rbp-248h]
  unsigned int v174; // [rsp+A8h] [rbp-240h]
  PVOID PoolWithTag; // [rsp+B0h] [rbp-238h]
  __int64 v176; // [rsp+B8h] [rbp-230h]
  WCHAR *v177; // [rsp+C0h] [rbp-228h]
  int v178; // [rsp+CCh] [rbp-21Ch]
  unsigned int v179; // [rsp+D0h] [rbp-218h]
  __int64 v180; // [rsp+D8h] [rbp-210h]
  __int64 v181; // [rsp+E0h] [rbp-208h] BYREF
  unsigned int v182; // [rsp+E8h] [rbp-200h]
  char *v183; // [rsp+F0h] [rbp-1F8h]
  char *v184; // [rsp+F8h] [rbp-1F0h]
  __int64 v185; // [rsp+100h] [rbp-1E8h]
  int i; // [rsp+108h] [rbp-1E0h]
  int v187; // [rsp+10Ch] [rbp-1DCh]
  unsigned int v188; // [rsp+110h] [rbp-1D8h]
  unsigned int v189; // [rsp+114h] [rbp-1D4h]
  unsigned int v190; // [rsp+118h] [rbp-1D0h]
  unsigned int v191; // [rsp+11Ch] [rbp-1CCh]
  unsigned int v192; // [rsp+120h] [rbp-1C8h]
  int v193; // [rsp+124h] [rbp-1C4h]
  unsigned int v194; // [rsp+128h] [rbp-1C0h]
  char *v195; // [rsp+130h] [rbp-1B8h]
  PVOID P; // [rsp+138h] [rbp-1B0h]
  __int64 v197; // [rsp+140h] [rbp-1A8h]
  unsigned int v198; // [rsp+148h] [rbp-1A0h]
  int v199; // [rsp+14Ch] [rbp-19Ch] BYREF
  __int64 v200; // [rsp+150h] [rbp-198h]
  _UNICODE_STRING Name; // [rsp+158h] [rbp-190h] BYREF
  __int64 v202; // [rsp+168h] [rbp-180h]
  __int64 v203; // [rsp+170h] [rbp-178h]
  __int64 v204[2]; // [rsp+178h] [rbp-170h] BYREF
  __int64 v205[2]; // [rsp+188h] [rbp-160h] BYREF
  int IsEnabledDeviceUsage; // [rsp+198h] [rbp-150h]
  int v207; // [rsp+19Ch] [rbp-14Ch]
  int v208; // [rsp+1A0h] [rbp-148h]
  int v209; // [rsp+1A8h] [rbp-140h]
  __int64 v210; // [rsp+1B0h] [rbp-138h]
  __int64 v211; // [rsp+1B8h] [rbp-130h]
  size_t v212; // [rsp+1C0h] [rbp-128h]
  __int64 v213; // [rsp+1C8h] [rbp-120h]
  __int128 v214; // [rsp+1D0h] [rbp-118h] BYREF
  PVOID Bcb[2]; // [rsp+1E0h] [rbp-108h]
  PVOID v216[2]; // [rsp+1F0h] [rbp-F8h]
  __int128 v217; // [rsp+200h] [rbp-E8h]
  PVOID v218[2]; // [rsp+210h] [rbp-D8h]
  __int64 v219; // [rsp+220h] [rbp-C8h]
  __int128 Buffer; // [rsp+230h] [rbp-B8h] BYREF
  __int64 *v221; // [rsp+240h] [rbp-A8h]
  _OWORD v222[2]; // [rsp+258h] [rbp-90h] BYREF
  __int64 v223; // [rsp+278h] [rbp-70h]
  _OWORD v224[2]; // [rsp+280h] [rbp-68h] BYREF
  __int64 v225; // [rsp+2A0h] [rbp-48h]
  unsigned __int64 v226; // [rsp+2F8h] [rbp+10h]
  __int64 v228; // [rsp+308h] [rbp+20h]

  v228 = a4;
  v226 = a2;
  v221 = &v147;
  v213 = a2;
  v210 = a3;
  Entry = a5;
  v6 = 0;
  P = 0LL;
  v7 = 0LL;
  ListEntry = 0LL;
  v172 = 0LL;
  PoolWithTag = 0LL;
  v149 = 0;
  v164 = 0;
  v152 = 0;
  v158 = 0;
  HIBYTE(v155[2]) = 0;
  v161 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v185 = v8;
  v202 = v8;
  v9 = *(_UNICODE_STRING **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2);
  v11 = v10 & 1;
  HIBYTE(v155[0]) = v10 & 1;
  v12 = v10 & 2;
  Size_5 = v10 & 2;
  v153 = v10 & 4;
  v13 = v10 & 0x10;
  v174 = *(_DWORD *)(v8 + 8);
  v194 = v174;
  v168 = *(_DWORD *)(v8 + 24);
  v193 = v168;
  v14 = v9 && v9->Length;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( !v13 )
      goto LABEL_11;
    if ( !v12 )
    {
      if ( v14 )
      {
        if ( FsRtlDoesNameContainWildCards(v9) )
        {
          a2 = v226;
          goto LABEL_11;
        }
        goto LABEL_22;
      }
LABEL_11:
      LOBYTE(v8) = 1;
      *(_DWORD *)&v155[3] = NtfsPostRequest((_DWORD *)a1, a2, v8, 0);
      v15 = *(_DWORD *)&v155[3];
      if ( NtfsStatusDebugFlags
        && *(_DWORD *)&v155[3]
        && *(_DWORD *)&v155[3] != 294
        && (unsigned int)(*(_DWORD *)&v155[3] - 298) > 1
        && *(_DWORD *)&v155[3] < 0xFFFFFFED
        && *(_DWORD *)&v155[3] != -1073741802
        && (unsigned int)(*(_DWORD *)&v155[3] + 2147483643) > 1
        && *(_DWORD *)&v155[3] != 259
        && *(_DWORD *)&v155[3] != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, *(unsigned int *)&v155[3], 852615LL);
      }
      return (unsigned int)v15;
    }
  }
LABEL_22:
  if ( v13 )
  {
    if ( a5[10] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863962LL, 852637LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v226, -1072103334, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 852638LL);
      return 3222863962LL;
    }
    Entry = (PVOID)AllocateLocalIndexCcb(a5);
  }
  if ( v174 >= 0x10000 && *(_DWORD *)(a3 + 356) < 0x10000u )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  IsEnabledDeviceUsage = Feature_4012426555__private_IsEnabledDeviceUsage();
  if ( IsEnabledDeviceUsage && (*(_DWORD *)(*(_QWORD *)(v185 + 48) + 80LL) & 2) == 0 && !v13 )
  {
    memset(v222, 0, sizeof(v222));
    v223 = 0LL;
    NtfsAcquireIndexCcb(v228, Entry, v222);
    v158 = 1;
  }
  switch ( v168 )
  {
    case 1:
      v166 = 64;
      goto LABEL_47;
    case 2:
      v166 = 68;
      goto LABEL_47;
    case 3:
      v166 = 94;
      goto LABEL_47;
    case 12:
      v166 = 12;
      goto LABEL_47;
    case 37:
      v166 = 104;
      goto LABEL_47;
    case 38:
      v166 = 80;
      goto LABEL_47;
    case 50:
      v166 = 92;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
      goto LABEL_47;
    case 60:
      v166 = 88;
      goto LABEL_47;
    case 63:
      v166 = 114;
LABEL_47:
      v198 = v166;
      v207 = Feature_4012426555__private_IsEnabledDeviceUsage();
      if ( v207 || (*(_DWORD *)(*(_QWORD *)(v185 + 48) + 80LL) & 2) != 0 )
        goto LABEL_51;
      if ( v13 )
        goto LABEL_59;
      memset(v224, 0, sizeof(v224));
      v225 = 0LL;
      NtfsAcquireIndexCcb(v228, Entry, v224);
      v158 = 1;
LABEL_51:
      if ( v13 || (v19 = (WCHAR *)*((_QWORD *)Entry + 19)) == 0LL )
      {
LABEL_59:
        v154 = 1;
        goto LABEL_60;
      }
      v154 = 0;
      if ( v14 && (v11 || v153) )
      {
LABEL_60:
        if ( !v14 )
        {
          v187 = 68;
          v22 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
          v177 = v22;
          *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v228 + 168) + 8LL);
          v22[32] = 1;
          v23 = v22 + 33;
          v22[33] = 42;
LABEL_88:
          if ( !v154 && v153 )
          {
            P = v177;
            v11 = 0;
            v151 = 0;
            v21 = a3;
            goto LABEL_113;
          }
          Name = 0LL;
          if ( !v154 )
          {
            v32 = (volatile signed __int32 *)Entry;
            v33 = (void *)*((_QWORD *)Entry + 19);
            if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
              NtOfsFreeReadContext(v33);
            else
              ExFreePoolWithTag(v33, 0);
            *((_QWORD *)Entry + 19) = 0LL;
            if ( (v32[1] & 0x1000000) != 0 )
              _InterlockedAnd(v32 + 1, 0xFEFFFFFF);
          }
          v34 = (volatile signed __int32 *)Entry;
          if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)Entry + 1, 0xFEFFFFFF);
          v35 = Entry;
          *((_QWORD *)Entry + 19) = v177;
          v35[36] = v187;
          Name.Length = 2 * *((unsigned __int8 *)v22 + 64);
          Name.MaximumLength = Name.Length;
          Name.Buffer = v23;
          if ( (v34[1] & 0x300) != 0 )
            _InterlockedAnd(v34 + 1, 0xFFFFFCFF);
          v151 = v11;
          v21 = a3;
          if ( v228 == *(_QWORD *)(a3 + 32) )
            goto LABEL_112;
          if ( FsRtlDoesNameContainWildCards(&Name) )
          {
            if ( (unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C0096018, 0LL, 0LL)
              && (v34[1] & 0x300) != 0x300 )
            {
              _InterlockedOr(v34 + 1, 0x300u);
            }
            v36 = HIBYTE(v155[0]);
            v11 = HIBYTE(v155[0]);
          }
          else
          {
            v36 = HIBYTE(v155[0]);
            v11 = HIBYTE(v155[0]);
            v151 = HIBYTE(v155[0]);
            if ( Name.Length != word_1C0096018 )
              goto LABEL_112;
            v151 = HIBYTE(v155[0]);
            if ( memcmp(Name.Buffer, Buf2, Name.Length) )
              goto LABEL_112;
            v37 = v34[1] & 0x300;
            v151 = v36;
            if ( v37 == 768 )
              goto LABEL_112;
            _InterlockedOr(v34 + 1, 0x300u);
          }
          v151 = v36;
LABEL_112:
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_113;
        }
        Length = v9->Length;
        if ( (unsigned __int16)Length <= 0x1FEu )
        {
          i = 0;
          v25 = 1;
          Size_4 = 1;
          v26 = 1;
          v162 = 1;
          if ( !(_WORD)Length || (Length & 1) != 0 )
          {
            v162 = 0;
          }
          else
          {
            v27 = Length >> 1;
            v17 = 0LL;
            for ( i = 0; ; i = v17 )
            {
              if ( (unsigned int)v17 >= v27 )
                goto LABEL_76;
              LOWORD(v160) = 0;
              v28 = (unsigned __int16)v9->Buffer[(unsigned int)v17];
              LOWORD(v160) = v28;
              if ( (unsigned __int16)v28 <= 0xFFu
                && (v28 & 0x80u) == 0LL
                && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v28) & 0xC) == 0 )
              {
                break;
              }
              if ( (_DWORD)v28 == 58 || (_DWORD)v28 == 92 )
                break;
              if ( (_DWORD)v28 != 46 )
                v25 = 0;
              Size_4 = v25;
              v17 = (unsigned int)(v17 + 1);
            }
            v26 = 0;
            v162 = 0;
LABEL_76:
            if ( v25 && v27 - 1 <= 1 )
            {
              v26 = 0;
              v162 = 0;
            }
            if ( v26 )
              goto LABEL_87;
          }
        }
        if ( v154
          || (unsigned __int16)(Length - 1) > 3u
          || (v29 = v9->Buffer, *v29 != 46)
          || Length == 4 && v29[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852843LL);
          *(_DWORD *)&v155[3] = -1073741773;
LABEL_410:
          v43 = v228;
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_411;
        }
LABEL_87:
        v30 = v9->Length;
        v22 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v30 + 66), 0x6446744Eu);
        v177 = v22;
        v31 = v9->Buffer;
        v23 = v22 + 33;
        memmove(v22 + 33, v31, (unsigned int)v30);
        v187 = v30 + 66;
        *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v228 + 168) + 8LL);
        v22[32] = (unsigned __int8)(v30 >> 1);
        v11 = HIBYTE(v155[0]);
        goto LABEL_88;
      }
      v20 = 0LL;
      if ( (*((_DWORD *)Entry + 1) & 0x1000000) == 0 )
        v20 = v19;
      v177 = v20;
      v151 = v11;
      v21 = a3;
LABEL_113:
      *(_QWORD *)(v226 + 56) = 0LL;
      Buffer = 0LL;
      v38 = Entry;
      if ( *((_QWORD *)Entry + 22) )
      {
        LOBYTE(v18) = 1;
        NtfsAcquireSharedVcb(a1, v21, v18);
        v152 = 1;
        *(_QWORD *)&Buffer = v38[22];
        ExAcquirePushLockSharedEx(v21 + 656, 0LL);
        v39 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1344), &Buffer);
        if ( v39 )
        {
          v172 = v39[1];
          _InterlockedIncrement((volatile signed __int32 *)(v172 + 28));
          v7 = (unsigned __int16 *)ListEntry;
          v11 = v151;
        }
        ExReleasePushLockEx(v21 + 656, 0LL);
        if ( v172 )
          NtfsAcquireSharedFcb(a1, v172, 0LL, 1);
        v38[22] = 0LL;
      }
      if ( !v152 && (v168 == 60 || v168 == 63) )
      {
        while ( 1 )
        {
          v40 = *(_DWORD *)(a1 + 288);
          if ( !v40 )
            break;
          v41 = v40 - 1;
          *(_DWORD *)(a1 + 288) = v41;
          v42 = *(void **)(a1 + 16 * (v41 + 19LL));
          if ( v42 )
          {
            CcUnpinData(v42);
            *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2168), *(_BYTE *)(a1 + 12) & 1) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901683LL);
        v152 = 1;
      }
      v43 = v228;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v228 + 168), v228, 0);
      HIBYTE(v155[2]) = 1;
      v44 = (volatile signed __int32 *)Entry;
      v45 = *((_DWORD *)Entry + 1);
      v153 = (v45 & 1) != 0 && ((v45 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v228 + 168) + 16LL) & 0x400) == 0);
      *(_DWORD *)&v155[3] = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v185 + 48), 0, 0, *(__int64 *)v148);
      if ( *(_DWORD *)&v155[3] )
      {
        v46 = *(_DWORD *)&v155[3];
        if ( NtfsStatusDebugFlags
          && (((*(_DWORD *)&v155[3] - 294) & 0xFFFFFFFA) != 0 || *(_DWORD *)&v155[3] == 295)
          && *(_DWORD *)&v155[3] < 0xFFFFFFED
          && *(_DWORD *)&v155[3] != -1073741802
          && (unsigned int)(*(_DWORD *)&v155[3] + 2147483643) > 1
          && *(_DWORD *)&v155[3] != 259
          && *(_DWORD *)&v155[3] != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v155[3], 853059LL);
        }
        ExRaiseStatus(v46);
      }
      v47 = *((_QWORD *)Entry + 10);
      v48 = v47 && (*(_DWORD *)(v47 + 4) & 2) != 0 && *(_DWORD *)(v47 + 36);
      v161 = v48;
      if ( v152 && v168 != 60 && v168 != 63 )
      {
        NtfsReleaseVcb(a1, a3);
        v152 = 0;
      }
      if ( (*(_DWORD *)(v228 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 853088LL);
        *(_DWORD *)&v155[3] = -1073741202;
        v7 = (unsigned __int16 *)ListEntry;
        goto LABEL_411;
      }
      v184 = (char *)NtfsMapUserBuffer(v226, 16);
      if ( v154 || v11 )
      {
        HIBYTE(v155[1]) = 1;
        v150 = 0;
        if ( (v44[1] & 0xC00) != 0 )
          _InterlockedAnd(v44 + 1, 0xFFFFF3FF);
        goto LABEL_177;
      }
      if ( P )
      {
        HIBYTE(v155[1]) = 1;
        v150 = 1;
        v49 = v177;
        v50 = *((_BYTE *)v177 + 64);
        if ( v50 > 2u || v177[33] != 46 )
        {
          if ( (v44[1] & 0xC00) != 0xC00 )
            _InterlockedOr(v44 + 1, 0xC00u);
          goto LABEL_177;
        }
        if ( v50 == 1 )
        {
          if ( (v44[1] & 0x800) != 0 )
            _InterlockedAnd(v44 + 1, 0xFFFFF7FF);
          if ( (v44[1] & 0x400) == 0 )
            _InterlockedOr(v44 + 1, 0x400u);
          v49[33] = 42;
          v150 = 0;
LABEL_177:
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_178;
        }
        v51 = v177;
        if ( v177[34] == 46 )
        {
          if ( (v44[1] & 0xC00) != 0xC00 )
            _InterlockedOr(v44 + 1, 0xC00u);
          v51[34] = 42;
          v49[33] = 42;
          v150 = 0;
          goto LABEL_177;
        }
      }
      else
      {
        HIBYTE(v155[1]) = 0;
        v150 = 0;
      }
LABEL_178:
      v192 = 0;
      v52 = 0;
      v167 = 0;
      HIBYTE(v155[0]) = v177[33] == 42
                     && ((v53 = *((_BYTE *)v177 + 64), v53 == 1) || v53 == 3 && v177[34] == 46 && v177[35] == 42);
      while ( 1 )
      {
        do
        {
          v181 = 0LL;
          v183 = 0LL;
          v173 = 0LL;
          v176 = 0LL;
          v54 = 0;
          Size = 0;
          LOBYTE(v155[0]) = 0;
          v55 = PoolWithTag;
          if ( PoolWithTag )
          {
            *(_OWORD *)PoolWithTag = 0LL;
            v55[4] = 0;
          }
          if ( v7 && (v7[165] & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v7[165] &= ~1u;
          }
          v195 = 0LL;
          if ( HIBYTE(v155[1]) )
          {
            if ( v164 )
              v56 = *((_QWORD *)Entry + 21) + 16LL;
            else
              v56 = (__int64)v177;
            v155[1] = (unsigned __int8)NtfsRestartIndexEnumeration(
                                         a1,
                                         (__int64)Entry,
                                         v228,
                                         v56,
                                         v153,
                                         v150,
                                         (unsigned __int16 **)&v181,
                                         v172,
                                         (__int64)PoolWithTag);
            v164 = 0;
          }
          else
          {
            LOBYTE(v155[1]) = NtfsContinueIndexEnumeration(a1, (int)Entry, (__int64)&v181, (__int64)PoolWithTag);
          }
          if ( Size_5 && v52 )
            goto LABEL_215;
          v57 = 0LL;
          v176 = 0LL;
          OtherFileName = (char *)&NtfsDotDotName;
          v183 = (char *)&NtfsDotDotName;
          v59 = v228;
          v60 = *(_QWORD *)(v228 + 168) + 128LL;
          v173 = v60;
          v150 = 0;
          LOBYTE(v155[2]) = 0;
          v61 = *((_DWORD *)Entry + 1);
          if ( (v61 & 0x400) == 0 && (v61 & 0x100) != 0 )
          {
            v54 = 2;
            Size = 2;
            LOBYTE(v155[1]) = 1;
            _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x400u);
            v57 = *(_QWORD *)(*(_QWORD *)(v228 + 168) + 8LL);
            v176 = v57;
LABEL_205:
            LOBYTE(v155[2]) = 1;
            if ( v168 == 50 )
            {
              v62 = PoolWithTag;
              *(_OWORD *)PoolWithTag = 0LL;
              v62[1] = 0LL;
              v62[2] = 0LL;
              v62[3] = 0LL;
              v62[4] = 0LL;
              v62[5] = 0LL;
            }
            v7 = (unsigned __int16 *)ListEntry;
            v52 = v167;
            break;
          }
          if ( (v61 & 0x800) == 0 && (v61 & 0x200) != 0 )
          {
            v54 = 4;
            Size = 4;
            LOBYTE(v155[1]) = 1;
            if ( (*((_DWORD *)Entry + 1) & 0x800) == 0 )
              _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x800u);
            goto LABEL_205;
          }
          if ( !LOBYTE(v155[1]) )
            break;
          v57 = *(_QWORD *)v181;
          v176 = *(_QWORD *)v181;
          OtherFileName = (char *)(v181 + 16);
          v183 = (char *)(v181 + 16);
          v63 = *(unsigned __int16 *)(v181 + 10);
          if ( v63 >= 0x42 )
          {
            v54 = 2 * *(unsigned __int8 *)(v181 + 80);
            Size = v54;
            if ( v54 == v63 - 66 )
              continue;
          }
          if ( v7 && (v7[165] & 1) != 0 )
          {
            NtfsReleaseFcbTable(v181, *(_QWORD *)(a1 + 96));
            v7[165] &= ~1u;
            v59 = v228;
          }
          NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v148, v59, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853399LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v228 + 168) + 8, *(_QWORD *)(v228 + 168), 853399LL);
          v60 = v181 + 24;
          v173 = v181 + 24;
          v150 = 1;
        }
        while ( (unsigned int)v57 < 0x10 );
        v203 = v60;
        if ( !LOBYTE(v155[1]) )
          break;
        if ( (OtherFileName[65] & 3) != 2 )
          goto LABEL_252;
        if ( v7 )
        {
          v190 = 0;
          if ( (v7[165] & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v7[165] &= ~1u;
          }
          if ( *((_QWORD *)v7 + 44) )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v64 = *((_QWORD *)v7 + 44);
            if ( *(_WORD *)v64 == 1794 )
              v65 = (struct _ERESOURCE *)(*(_QWORD *)(v64 + 104) + 64LL);
            else
              v65 = *(struct _ERESOURCE **)(v64 + 8);
            ExReleaseResourceLite(v65);
            *((_QWORD *)v7 + 44) = 0LL;
            v7 = (unsigned __int16 *)ListEntry;
          }
          for ( j = 0; ; ++j )
          {
            v190 = j;
            if ( j >= v7[164] )
              break;
            v67 = (unsigned __int64)j << 6;
            v68 = *(void **)(v67 + *((_QWORD *)v7 + 12));
            if ( v68 )
            {
              CcUnpinData(v68);
              *(_QWORD *)(v67 + *((_QWORD *)v7 + 12)) = 0LL;
            }
          }
          v69 = (void *)*((_QWORD *)v7 + 2);
          if ( v69 )
          {
            CcUnpinData(v69);
            *((_QWORD *)v7 + 2) = 0LL;
          }
          v70 = (void *)*((_QWORD *)v7 + 5);
          if ( v70 )
          {
            CcUnpinData(v70);
            *((_QWORD *)v7 + 5) = 0LL;
          }
          v71 = (void *)*((_QWORD *)v7 + 9);
          if ( v71 )
          {
            CcUnpinData(v71);
            *((_QWORD *)v7 + 9) = 0LL;
          }
          *(_OWORD *)v7 = 0LL;
          *((_OWORD *)v7 + 1) = 0LL;
          *((_OWORD *)v7 + 2) = 0LL;
          *((_OWORD *)v7 + 3) = 0LL;
          *((_OWORD *)v7 + 4) = 0LL;
          *((_QWORD *)v7 + 10) = 0LL;
          OtherFileName = v183;
        }
        else
        {
          v7 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
          ListEntry = (PSLIST_ENTRY)v7;
          memset(v7 + 44, 0, 0x118uLL);
          *(_OWORD *)v7 = 0LL;
          *((_OWORD *)v7 + 1) = 0LL;
          *((_OWORD *)v7 + 2) = 0LL;
          *((_OWORD *)v7 + 3) = 0LL;
          *((_OWORD *)v7 + 4) = 0LL;
          *((_QWORD *)v7 + 10) = 0LL;
          *((_QWORD *)v7 + 12) = v7 + 56;
          v7[164] = 3;
        }
        if ( HIBYTE(v155[0]) )
          goto LABEL_244;
        v195 = OtherFileName;
        v43 = v228;
        v72 = Entry;
        OtherFileName = NtfsRetrieveOtherFileName(
                          a1,
                          (__int64)Entry,
                          (__int64 *)v228,
                          v181,
                          (__int64)v7,
                          v172,
                          v155,
                          0LL);
        v183 = OtherFileName;
        if ( OtherFileName )
        {
          if ( (v72[1] & 4) != 0 )
          {
            QueryFileName = NtfsGetQueryFileName((__int64)v72);
            IsEqual = NtfsFileNameIsInExpression(*(_QWORD *)(v74 + 784), QueryFileName, OtherFileName, v153);
          }
          else
          {
            NtfsGetQueryFileName((__int64)Entry);
            IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(v76 + 784));
          }
          if ( IsEqual )
          {
            v52 = v167;
          }
          else
          {
            v54 = 2 * (unsigned __int8)OtherFileName[64];
            Size = v54;
LABEL_252:
            v77 = v167;
            v179 = v174 - v167;
            v182 = v54 + v198;
            if ( v167 && (v54 + v198 > v174 - v167 || v174 < v167) )
            {
              *(_DWORD *)&v155[3] = 0;
              v7 = (unsigned __int16 *)ListEntry;
              v43 = v228;
              goto LABEL_411;
            }
            v191 = v54 + v198;
            v149 = 1;
            v78 = v167 + v166;
            memset(&v184[*(_QWORD *)(v226 + 56)], 0, v78 - *(_QWORD *)(v226 + 56));
            if ( v179 < v182 )
              v79 = v179 - v166;
            else
              v79 = Size;
            v160 = v79;
            v212 = v79;
            v80 = OtherFileName + 66;
            v81 = v184;
            memmove(&v184[v78], v80, v79);
            v82 = v77;
            v211 = v77;
            v83 = (__int64)&v81[v77];
            v197 = v83;
            v17 = v83;
            v176 = v83;
            v149 = 0;
            v84 = v168;
            switch ( v168 )
            {
              case 1:
                v119 = v173;
                v115 = v160;
                goto LABEL_376;
              case 2:
                goto LABEL_362;
              case 3:
                goto LABEL_353;
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 10:
              case 11:
              case 13:
              case 14:
              case 15:
              case 16:
              case 17:
              case 18:
              case 19:
              case 20:
              case 21:
              case 22:
              case 23:
              case 24:
              case 25:
              case 26:
              case 27:
              case 28:
              case 29:
              case 30:
              case 31:
              case 32:
              case 33:
              case 34:
              case 35:
              case 36:
              case 39:
              case 40:
              case 41:
              case 42:
              case 43:
              case 44:
              case 45:
              case 46:
              case 47:
              case 48:
              case 49:
              case 51:
              case 52:
              case 53:
              case 54:
              case 55:
              case 56:
              case 57:
              case 58:
              case 59:
              case 61:
              case 62:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 854248LL);
                *(_DWORD *)&v155[3] = -1073741821;
                v7 = (unsigned __int16 *)ListEntry;
                v43 = v228;
                goto LABEL_411;
              case 12:
                v149 = 1;
                *(_DWORD *)(v83 + 8) = Size;
                v119 = v173;
                goto LABEL_391;
              case 37:
                *(_QWORD *)(v83 + 96) = v57;
                v149 = 0;
LABEL_353:
                if ( (v183[65] & 3) != 1 )
                  goto LABEL_362;
                *(_OWORD *)v205 = 0LL;
                if ( v7 )
                {
                  NtfsReinitializeIndexContext(a1);
                }
                else
                {
                  v7 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
                  ListEntry = (PSLIST_ENTRY)v7;
                  memset(v7 + 44, 0, 0x118uLL);
                  *(_OWORD *)v7 = 0LL;
                  *((_OWORD *)v7 + 1) = 0LL;
                  *((_OWORD *)v7 + 2) = 0LL;
                  *((_OWORD *)v7 + 3) = 0LL;
                  *((_OWORD *)v7 + 4) = 0LL;
                  *((_QWORD *)v7 + 10) = 0LL;
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v205[0] = *((_QWORD *)Entry + 17);
                v205[1] = 0LL;
                v117 = v195;
                v43 = v228;
                if ( v195
                  || (v117 = NtfsRetrieveOtherFileName(
                               a1,
                               (__int64)Entry,
                               (__int64 *)v228,
                               v181,
                               (__int64)v7,
                               v172,
                               v155,
                               v205)) != 0LL )
                {
                  if ( 2 * (unsigned __int64)(unsigned __int8)v117[64] > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v116, *(_QWORD *)(a1 + 96));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v148, v228, v205[0], 0LL, 0LL, v205[1]);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 854016LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v228 + 168) + 8,
                      *(_QWORD *)(v228 + 168),
                      854016LL);
                  }
                  v149 = 1;
                  v209 = Feature_2960709944__private_IsEnabledDeviceUsage();
                  v118 = 2 * v117[64];
                  *(_BYTE *)(v83 + 68) = v118;
                  memmove((void *)(v83 + 70), v117 + 66, v118);
                }
                else if ( LOBYTE(v155[0]) )
                {
                  if ( !*(_QWORD *)(v226 + 56) )
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 854065LL);
                  *(_DWORD *)&v155[3] = 0;
                  v7 = (unsigned __int16 *)ListEntry;
                  goto LABEL_411;
                }
                v84 = v168;
                v17 = v83;
LABEL_362:
                v115 = v160;
                goto LABEL_363;
              case 38:
                *(_QWORD *)(v83 + 72) = v57;
                v149 = 0;
                goto LABEL_362;
              case 50:
                v149 = 1;
                v119 = v173;
                *(_QWORD *)(v83 + 8) = *(_QWORD *)v173;
                *(_QWORD *)(v83 + 16) = *(_QWORD *)(v119 + 24);
                v125 = *(_DWORD *)(v119 + 48) & 0x5AFFB7;
                *(_DWORD *)(v83 + 56) = v125;
                if ( LOBYTE(v155[2]) )
                  *(_DWORD *)(v83 + 56) = v125 & 0xFFFFFBFF;
                *(_QWORD *)(v83 + 24) = *(_QWORD *)(v119 + 8);
                *(_QWORD *)(v83 + 32) = *(_QWORD *)(v119 + 16);
                if ( (*(_DWORD *)(v119 + 48) & 0x30000000) != 0 )
                  *(_DWORD *)(v83 + 56) |= 0x10u;
                if ( !*(_DWORD *)(v83 + 56) )
                  *(_DWORD *)(v83 + 56) = 128;
                *(_DWORD *)(v83 + 60) = Size;
                *(_QWORD *)(v83 + 40) = *(_QWORD *)(v119 + 40);
                *(_QWORD *)(v83 + 48) = *(_QWORD *)(v119 + 32);
                *(_QWORD *)(v83 + 64) = v57;
                v126 = (char *)PoolWithTag;
                *(_DWORD *)(v83 + 88) = *(_DWORD *)PoolWithTag;
                *(_OWORD *)(v83 + 72) = *(_OWORD *)(v126 + 4);
LABEL_391:
                v115 = v160;
                goto LABEL_392;
              case 60:
                goto LABEL_294;
              case 63:
                if ( (v183[65] & 3) != 1 )
                  goto LABEL_294;
                *(_OWORD *)v204 = 0LL;
                if ( v7 )
                {
                  v189 = 0;
                  if ( (v7[165] & 1) != 0 )
                  {
                    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                    v7[165] &= ~1u;
                  }
                  if ( *((_QWORD *)v7 + 44) )
                  {
                    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                    v85 = *((_QWORD *)v7 + 44);
                    if ( *(_WORD *)v85 == 1794 )
                      v86 = (struct _ERESOURCE *)(*(_QWORD *)(v85 + 104) + 64LL);
                    else
                      v86 = *(struct _ERESOURCE **)(v85 + 8);
                    ExReleaseResourceLite(v86);
                    *((_QWORD *)v7 + 44) = 0LL;
                    v83 = v197;
                    v7 = (unsigned __int16 *)ListEntry;
                  }
                  v87 = 0;
                  v189 = 0;
                  while ( v87 < v7[164] )
                  {
                    v88 = *(void **)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v87 << 6));
                    if ( v88 )
                    {
                      CcUnpinData(v88);
                      *(_QWORD *)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v87 << 6)) = 0LL;
                    }
                    v189 = ++v87;
                  }
                  v89 = (void *)*((_QWORD *)v7 + 2);
                  if ( v89 )
                  {
                    CcUnpinData(v89);
                    *((_QWORD *)v7 + 2) = 0LL;
                  }
                  v90 = (void *)*((_QWORD *)v7 + 5);
                  if ( v90 )
                  {
                    CcUnpinData(v90);
                    *((_QWORD *)v7 + 5) = 0LL;
                  }
                  v91 = (void *)*((_QWORD *)v7 + 9);
                  if ( v91 )
                  {
                    CcUnpinData(v91);
                    *((_QWORD *)v7 + 9) = 0LL;
                  }
                  *(_OWORD *)v7 = 0LL;
                  *((_OWORD *)v7 + 1) = 0LL;
                  *((_OWORD *)v7 + 2) = 0LL;
                  *((_OWORD *)v7 + 3) = 0LL;
                  *((_OWORD *)v7 + 4) = 0LL;
                  *((_QWORD *)v7 + 10) = 0LL;
                  v82 = v211;
                }
                else
                {
                  ++dword_1C00B0454;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C00B0458;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0470)(
                                               (unsigned int)dword_1C00B0464,
                                               (unsigned int)dword_1C00B046C,
                                               (unsigned int)dword_1C00B0468);
                  }
                  ListEntry = (PSLIST_ENTRY)v7;
                  memset(v7 + 44, 0, 0x118uLL);
                  *(_OWORD *)v7 = 0LL;
                  *((_OWORD *)v7 + 1) = 0LL;
                  *((_OWORD *)v7 + 2) = 0LL;
                  *((_OWORD *)v7 + 3) = 0LL;
                  *((_OWORD *)v7 + 4) = 0LL;
                  *((_QWORD *)v7 + 10) = 0LL;
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v204[0] = *((_QWORD *)Entry + 17);
                v204[1] = 0LL;
                if ( v195 )
                  v92 = v195;
                else
                  v92 = NtfsRetrieveOtherFileName(
                          a1,
                          (__int64)Entry,
                          (__int64 *)v228,
                          v181,
                          (__int64)v7,
                          v172,
                          v155,
                          v204);
                if ( v92 )
                {
                  v93 = 2LL * (unsigned __int8)v92[64];
                  if ( v93 > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v93, *(_QWORD *)(a1 + 96));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v148, v228, v204[0], 0LL, 0LL, v204[1]);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853698LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v228 + 168) + 8,
                      *(_QWORD *)(v228 + 168),
                      853698LL);
                  }
                  v149 = 1;
                  v208 = Feature_2960709944__private_IsEnabledDeviceUsage();
                  v94 = (void *)(v176 + 90);
                  v95 = 2 * v92[64];
                  *(_BYTE *)(v176 + 88) = v95;
                  memmove(v94, v92 + 66, v95);
                }
                else if ( LOBYTE(v155[0]) )
                {
                  if ( !*(_QWORD *)(v226 + 56) )
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853748LL);
                  *(_DWORD *)&v155[3] = 0;
                  v7 = (unsigned __int16 *)ListEntry;
                  v43 = v228;
                  goto LABEL_411;
                }
LABEL_294:
                v149 = 1;
                v96 = v184;
                *(_QWORD *)&v184[v82 + 72] = v57;
                v97 = v173;
                if ( (*(_DWORD *)(v173 + 48) & 0x400) == 0
                  || (*(_DWORD *)&v96[v82 + 68] = *(_DWORD *)(v173 + 52), (*(_DWORD *)(v97 + 48) & 0x40000) == 0)
                  || !(_DWORD)v57 )
                {
                  v115 = v160;
                  goto LABEL_351;
                }
                v180 = 0LL;
                v199 = 0;
                v157 = 0;
                v163 = 0;
                v156 = 0;
                v214 = 0LL;
                *(_OWORD *)Bcb = 0LL;
                *(_OWORD *)v216 = 0LL;
                v217 = 0LL;
                *(_OWORD *)v218 = 0LL;
                v219 = 0LL;
                if ( !v7 )
                {
                  ++dword_1C00B0454;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C00B0458;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B0470)(
                                               (unsigned int)dword_1C00B0464,
                                               (unsigned int)dword_1C00B046C,
                                               (unsigned int)dword_1C00B0468);
                  }
                  ListEntry = (PSLIST_ENTRY)v7;
                  memset(v7 + 44, 0, 0x118uLL);
                  *(_OWORD *)v7 = 0LL;
                  *((_OWORD *)v7 + 1) = 0LL;
                  *((_OWORD *)v7 + 2) = 0LL;
                  *((_OWORD *)v7 + 3) = 0LL;
                  *((_OWORD *)v7 + 4) = 0LL;
                  *((_QWORD *)v7 + 10) = 0LL;
                  *((_QWORD *)v7 + 12) = v7 + 56;
                  v7[164] = 3;
                }
                v98 = *((_QWORD *)v7 + 44);
                if ( v98 && *(_QWORD *)(v98 + 8) == v57 )
                {
                  v180 = *((_QWORD *)v7 + 44);
                  goto LABEL_334;
                }
                v188 = 0;
                if ( (v7[165] & 1) != 0 )
                {
                  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                  v7[165] &= ~1u;
                  v98 = *((_QWORD *)v7 + 44);
                }
                if ( v98 )
                {
                  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                  v99 = *((_QWORD *)v7 + 44);
                  if ( *(_WORD *)v99 == 1794 )
                    v100 = (struct _ERESOURCE *)(*(_QWORD *)(v99 + 104) + 64LL);
                  else
                    v100 = *(struct _ERESOURCE **)(v99 + 8);
                  ExReleaseResourceLite(v100);
                  *((_QWORD *)v7 + 44) = 0LL;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                for ( k = 0; ; ++k )
                {
                  v188 = k;
                  if ( k >= v7[164] )
                    break;
                  v102 = (unsigned __int64)k << 6;
                  v103 = *(void **)(v102 + *((_QWORD *)v7 + 12));
                  if ( v103 )
                  {
                    CcUnpinData(v103);
                    *(_QWORD *)(v102 + *((_QWORD *)v7 + 12)) = 0LL;
                  }
                }
                v104 = (void *)*((_QWORD *)v7 + 2);
                if ( v104 )
                {
                  CcUnpinData(v104);
                  *((_QWORD *)v7 + 2) = 0LL;
                }
                v105 = (void *)*((_QWORD *)v7 + 5);
                if ( v105 )
                {
                  CcUnpinData(v105);
                  *((_QWORD *)v7 + 5) = 0LL;
                }
                v106 = (void *)*((_QWORD *)v7 + 9);
                if ( v106 )
                {
                  CcUnpinData(v106);
                  *((_QWORD *)v7 + 9) = 0LL;
                }
                *(_OWORD *)v7 = 0LL;
                *((_OWORD *)v7 + 1) = 0LL;
                *((_OWORD *)v7 + 2) = 0LL;
                *((_OWORD *)v7 + 3) = 0LL;
                *((_OWORD *)v7 + 4) = 0LL;
                *((_QWORD *)v7 + 10) = 0LL;
                v107 = *(_QWORD *)(v228 + 168);
                v108 = *(_QWORD *)(v107 + 320);
                if ( !v108 )
                  v108 = *(_QWORD *)(*(_QWORD *)(v107 + 96) + 6296LL);
                v109 = 32;
                if ( (*(_DWORD *)(v173 + 48) & 0x30000000) != 0 )
                  v109 = 34;
                Fcb = NtfsCreateFcb(a1, a3, v108, v57, v109, (__int64)&v199);
                v180 = Fcb;
                v156 = 1;
                if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                  goto LABEL_332;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v228 + 168), 0);
                HIBYTE(v155[2]) = 0;
                NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                v157 = 1;
                NtfsAcquireSharedFcb(a1, *(_QWORD *)(v228 + 168), v228, 0);
                HIBYTE(v155[2]) = 1;
                if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v111, Entry, v228) )
                {
                  local_unwind_0();
LABEL_332:
                  v157 = 1;
                }
                ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                ExReleasePushLockEx(a3 + 656, 0LL);
                v156 = 0;
                v83 = v197;
                v7 = (unsigned __int16 *)ListEntry;
                v98 = v180;
LABEL_334:
                v214 = 0LL;
                *(_OWORD *)Bcb = 0LL;
                *(_OWORD *)v216 = 0LL;
                v217 = 0LL;
                *(_OWORD *)v218 = 0LL;
                v219 = 0LL;
                v163 = 1;
                if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v98, 0LL, 0LL, 0, 0LL, 0, (__int64)&v214) )
                {
                  v112 = *(unsigned __int16 *)(v214 + 20);
                  v113 = *(_DWORD *)(v112 + v214 + 4);
                  if ( v113 )
                  {
                    v114 = *(unsigned __int16 *)(v112 + v214);
                    if ( v113 < v114 || v113 > v114 + 0xFFFF )
                      v113 = v114 + 4;
                    *(_DWORD *)&v184[v167 + 64] = v113;
                  }
                }
                v115 = v160;
                if ( v163 )
                {
                  if ( Bcb[0] )
                  {
                    CcUnpinData(Bcb[0]);
                    Bcb[0] = 0LL;
                  }
                  if ( v216[1] )
                  {
                    CcUnpinData(v216[1]);
                    v216[1] = 0LL;
                  }
                  if ( v218[1] )
                  {
                    CcUnpinData(v218[1]);
                    v218[1] = 0LL;
                  }
                }
                if ( v98 && v157 )
                {
                  NtfsReleaseFcbEx(a1, v98, 0);
                  v149 = 0;
                  v17 = v176;
                  v84 = v168;
                  goto LABEL_363;
                }
LABEL_351:
                v149 = 0;
                v17 = v176;
                v84 = v168;
LABEL_363:
                v149 = 1;
                v119 = v173;
                if ( !LOBYTE(v155[2]) )
                {
                  if ( (*(_DWORD *)(v173 + 48) & 0x400) != 0 )
                  {
                    if ( v84 != 60 && v84 != 63 )
                      *(_DWORD *)(v83 + 64) = *(_DWORD *)(v173 + 52);
                  }
                  else
                  {
                    v120 = *(unsigned __int16 *)(v173 + 52);
                    *(_DWORD *)(v83 + 64) = v120;
                    if ( *(_WORD *)(v119 + 52) )
                    {
                      v121 = *(unsigned __int16 *)(v119 + 54);
                      if ( v121 <= 4 )
                        v121 = 4;
                      *(_DWORD *)(v83 + 64) = v121 + v120;
                    }
                  }
                }
LABEL_376:
                v149 = 1;
                *(_QWORD *)(v83 + 8) = *(_QWORD *)v119;
                *(_QWORD *)(v83 + 16) = *(_QWORD *)(v119 + 24);
                v178 = 0;
                v122 = *(_DWORD *)(v119 + 48);
                v123 = v122 & 0x5AFFB7;
                v178 = v122 & 0x5AFFB7;
                if ( (v122 & 0x30000000) != 0 )
                {
                  v123 = v122 & 0x5AFFA7 | 0x10;
                  v178 = v123;
                }
                if ( !v123 )
                  v123 = 128;
                v178 = v123;
                *(_DWORD *)(v83 + 56) = v123;
                if ( LOBYTE(v155[2]) )
                  *(_DWORD *)(v83 + 56) = v123 & 0xFFFFFBFF;
                v124 = v203;
                *(_QWORD *)(v17 + 24) = *(_QWORD *)(v203 + 8);
                *(_QWORD *)(v17 + 32) = *(_QWORD *)(v124 + 16);
                *(_DWORD *)(v83 + 60) = Size;
                *(_QWORD *)(v83 + 40) = *(_QWORD *)(v119 + 40);
                *(_QWORD *)(v83 + 48) = *(_QWORD *)(v119 + 32);
LABEL_392:
                if ( v179 < v182 )
                {
                  *(_DWORD *)&v155[3] = -2147483643;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                v127 = v172;
                if ( v172 && v119 != *(_QWORD *)(v228 + 168) + 128LL && *(_DWORD *)v181 == *((_DWORD *)Entry + 44) )
                {
                  ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v127 + 28));
                  ExReleasePushLockEx(a3 + 656, 0LL);
                  NtfsReleaseFcbEx(a1, v172, 0);
                  v172 = 0LL;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                v128 = v167;
                *(_DWORD *)&v184[v192] = v167 - v192;
                v149 = 0;
                *(_QWORD *)(v226 + 56) = v212 + ((*(_QWORD *)(v226 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v166;
                if ( *(int *)&v155[3] < 0 )
                {
                  v43 = v228;
                  goto LABEL_411;
                }
                v192 = v128;
                v52 = ((v115 + v166 + 7) & 0xFFFFFFF8) + v128;
                v167 = v52;
                break;
            }
          }
        }
        else
        {
          if ( LOBYTE(v155[0]) )
          {
            if ( !*(_QWORD *)(v226 + 56) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853542LL);
            *(_DWORD *)&v155[3] = 0;
            v7 = (unsigned __int16 *)ListEntry;
            goto LABEL_411;
          }
LABEL_244:
          v52 = v167;
        }
      }
      if ( v52 )
      {
LABEL_215:
        *(_DWORD *)&v155[3] = 0;
        v43 = v228;
      }
      else if ( v154 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853455LL);
        *(_DWORD *)&v155[3] = -1073741809;
        v7 = (unsigned __int16 *)ListEntry;
        v43 = v228;
      }
      else
      {
        *(_DWORD *)&v155[3] = -2147483642;
        v7 = (unsigned __int16 *)ListEntry;
        v43 = v228;
      }
LABEL_411:
      v129 = *(_QWORD *)(a1 + 136);
      if ( a1 != v129 && *(_BYTE *)(a1 + 28) == 3 )
        v129 = a1;
      v130 = *(_DWORD *)(v129 + 20);
      if ( v130 < 0 )
        NtfsRaiseStatusInternal(a1, v130, 0, 0, 0LL);
      if ( *(int *)&v155[3] < 0 && *(_DWORD *)(v129 + 24) )
        NtfsRaiseStatusInternal(a1, *(int *)&v155[3], 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v131 = *(_DWORD *)(v129 + 20);
        if ( v131 < 0 )
          NtfsRaiseStatusInternal(a1, v131, 0, 0, 0LL);
      }
      if ( *(int *)&v155[3] >= 0
        || *(_DWORD *)&v155[3] == -1073741809
        || (unsigned int)(*(_DWORD *)&v155[3] + 2147483643) <= 1 )
      {
        v132 = *(_QWORD *)(v43 + 168);
        v133 = *(_QWORD *)(v185 + 48);
        v200 = 0LL;
        v17 = *(unsigned __int16 *)(*(_QWORD *)(v132 + 104) + 4LL);
        if ( Entry
          && (*((_DWORD *)Entry + 1) & 0x40) == 0
          && ((dword_1C0097754 & 1) == 0 || (v17 & 6) != 0 || (*(_DWORD *)(v132 + 4) & 0x10) != 0) )
        {
          v134 = MEMORY[0xFFFFF78000000014];
          v200 = MEMORY[0xFFFFF78000000014];
          v135 = *(_WORD *)(*(_QWORD *)(v132 + 104) + 4LL);
          if ( (v135 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v132 + 104) + 4LL), 0xFFF8u);
            v134 = v200;
            if ( (v135 & 2) != 0 )
              *(_QWORD *)(v132 + 136) = v200;
            if ( (v135 & 4) != 0 )
              *(_QWORD *)(v132 + 144) = v134;
            if ( (v135 & 1) != 0
              && ((dword_1C0097754 & 1) == 0 || (v135 & 6) != 0 || (*(_DWORD *)(v132 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v132 + 192) = v134;
            }
          }
          if ( (v17 & 1) == 0 )
            *(_QWORD *)(v132 + 192) = v134;
          v7 = (unsigned __int16 *)ListEntry;
        }
        else
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v132, 0LL);
        }
        *(_DWORD *)(v133 + 80) |= 0x80000u;
      }
      if ( v152 )
        NtfsReleaseVcb(a1, a3);
      if ( v7 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v7);
        ++dword_1C00B045C;
        if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C00B0450 )
        {
          ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, (PSLIST_ENTRY)v7);
        }
        else
        {
          ++dword_1C00B0460;
          ((void (__fastcall *)(unsigned __int16 *))qword_1C00B0478)(v7);
        }
      }
      v136 = v172;
      if ( v172 )
      {
        ExAcquirePushLockSharedEx(a3 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v136 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        NtfsReleaseFcbEx(a1, v172, 0);
      }
      if ( HIBYTE(v155[2]) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v228 + 168), 0);
      v137 = *((_QWORD *)Entry + 17);
      if ( v137 )
      {
        if ( (*(_BYTE *)(v137 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          *(_WORD *)(v137 + 330) &= ~1u;
        }
        if ( *(_QWORD *)(v137 + 352) )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v137 + 352) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v138 = *(_QWORD *)(v137 + 352);
          if ( *(_WORD *)v138 == 1794 )
            v139 = (struct _ERESOURCE *)(*(_QWORD *)(v138 + 104) + 64LL);
          else
            v139 = *(struct _ERESOURCE **)(v138 + 8);
          ExReleaseResourceLite(v139);
          *(_QWORD *)(v137 + 352) = 0LL;
        }
        for ( m = 0; m < *(unsigned __int16 *)(v137 + 328); ++m )
        {
          v141 = (unsigned __int64)m << 6;
          v142 = *(void **)(v141 + *(_QWORD *)(v137 + 96));
          if ( v142 )
          {
            CcUnpinData(v142);
            *(_QWORD *)(v141 + *(_QWORD *)(v137 + 96)) = 0LL;
          }
        }
        v143 = *(void **)(v137 + 16);
        if ( v143 )
        {
          CcUnpinData(v143);
          *(_QWORD *)(v137 + 16) = 0LL;
        }
        v144 = *(void **)(v137 + 40);
        if ( v144 )
        {
          CcUnpinData(v144);
          *(_QWORD *)(v137 + 40) = 0LL;
        }
        v145 = *(void **)(v137 + 72);
        if ( v145 )
          CcUnpinData(v145);
        *(_OWORD *)v137 = 0LL;
        *(_OWORD *)(v137 + 16) = 0LL;
        *(_OWORD *)(v137 + 32) = 0LL;
        *(_OWORD *)(v137 + 48) = 0LL;
        *(_OWORD *)(v137 + 64) = 0LL;
        *(_QWORD *)(v137 + 80) = 0LL;
      }
      if ( v161 )
        TxfDereferenceForDefaultReader((__int64)Entry);
      if ( v158 )
        NtfsReleaseIndexCcb(v228, Entry);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Entry != a5 )
        DeallocateLocalIndexCcb(Entry);
      v15 = *(_DWORD *)&v155[3];
      if ( NtfsStatusDebugFlags )
      {
        v146 = *(int *)&v155[3] < 0;
        if ( *(_DWORD *)&v155[3] )
        {
          if ( *(_DWORD *)&v155[3] != 294
            && (unsigned int)(*(_DWORD *)&v155[3] - 298) > 1
            && *(_DWORD *)&v155[3] < 0xFFFFFFED
            && *(_DWORD *)&v155[3] != -1073741802
            && (unsigned int)(*(_DWORD *)&v155[3] + 2147483643) > 1
            && *(_DWORD *)&v155[3] != 259
            && *(_DWORD *)&v155[3] != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v155[3], 854443LL);
          }
          goto LABEL_492;
        }
      }
      else
      {
LABEL_492:
        v146 = v15 < 0;
      }
      LOBYTE(v6) = !v146;
      LOBYTE(v17) = v213 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v226, v15, v17, v6);
      return (unsigned int)v15;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852754LL);
      *(_DWORD *)&v155[3] = -1073741821;
      goto LABEL_410;
  }
}
