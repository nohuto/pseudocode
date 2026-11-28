/*
 * XREFs of NtfsQueryDirectory @ 0x1C00DE420
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E1DD4 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetQueryFileName @ 0x1C0002E40 (NtfsGetQueryFileName.c)
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPostRequest @ 0x1C00180D0 (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     Feature_2960709944__private_IsEnabledDeviceUsage @ 0x1C0032FDC (Feature_2960709944__private_IsEnabledDeviceUsage.c)
 *     Feature_4012426555__private_IsEnabledDeviceUsage @ 0x1C0033030 (Feature_4012426555__private_IsEnabledDeviceUsage.c)
 *     _local_unwind_0 @ 0x1C0034432 (_local_unwind_0.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0047D60 (TxfDereferenceForDefaultReader.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E0FB0 (NtfsContinueIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1790 (NtfsRetrieveOtherFileName.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtOfsFreeReadContext @ 0x1C0105D40 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C01061EC (NtfsReinitializeIndexContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C0127940 (NtfsCleanupIndexContext.c)
 *     NtfsReleaseFcbTable @ 0x1C012C990 (NtfsReleaseFcbTable.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0150338 (NtfsRestartIndexEnumeration.c)
 *     NtfsAcquireIndexCcb @ 0x1C015BBB8 (NtfsAcquireIndexCcb.c)
 *     NtfsFileNameIsInExpression @ 0x1C015C590 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C015DB2C (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C0163C6C (NtfsReleaseIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FD518 (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C020BCFC (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C020BD50 (DeallocateLocalIndexCcb.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C022D86C (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // r14d
  unsigned __int16 *v7; // rsi
  _UNICODE_STRING *v8; // r13
  char v9; // bl
  char v10; // di
  char v11; // cl
  char v12; // bl
  bool v13; // r12
  int v14; // ebx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r12
  _WORD *v21; // r12
  WCHAR *v22; // r13
  unsigned int Length; // edi
  char v24; // r10
  char v25; // bl
  unsigned int v26; // r11d
  __int64 v27; // r8
  PWCH v28; // rax
  unsigned __int64 v29; // rbx
  PWCH v30; // rdx
  volatile signed __int32 *v31; // rbx
  void *v32; // rcx
  volatile signed __int32 *v33; // rbx
  _DWORD *v34; // rcx
  char v35; // si
  int v36; // eax
  _QWORD *v37; // rbx
  _QWORD *v38; // rax
  int v39; // eax
  int v40; // eax
  void *v41; // rcx
  __int64 v42; // r12
  volatile signed __int32 *v43; // rbx
  int v44; // eax
  NTSTATUS v45; // ebx
  __int64 v46; // rcx
  bool v47; // al
  _WORD *v48; // r12
  unsigned __int8 v49; // al
  _WORD *v50; // rcx
  unsigned int v51; // r13d
  char v52; // al
  int v53; // r12d
  _DWORD *v54; // rcx
  int v55; // r9d
  __int64 v56; // rdi
  unsigned __int8 *OtherFileName; // rbx
  __int64 v58; // r8
  __int64 v59; // rdx
  int v60; // eax
  _OWORD *v61; // rax
  unsigned int v62; // eax
  __int64 v63; // rcx
  struct _ERESOURCE *v64; // rcx
  unsigned int j; // ebx
  unsigned __int64 v66; // r12
  void *v67; // rcx
  void *v68; // rcx
  void *v69; // rcx
  void *v70; // rcx
  _DWORD *v71; // r13
  __int64 QueryFileName; // rax
  __int64 v73; // r10
  char IsEqual; // al
  __int64 v75; // r10
  __int64 v76; // r13
  __int64 v77; // r12
  size_t v78; // rax
  const void *v79; // rdx
  char *v80; // rbx
  __int64 v81; // r12
  __int64 v82; // rbx
  int v83; // edx
  __int64 v84; // rcx
  struct _ERESOURCE *v85; // rcx
  unsigned int v86; // r12d
  void *v87; // rcx
  void *v88; // rcx
  void *v89; // rcx
  void *v90; // rcx
  __int64 v91; // r13
  unsigned __int64 v92; // rcx
  void *v93; // rcx
  char v94; // al
  char *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r13
  __int64 v98; // rcx
  struct _ERESOURCE *v99; // rcx
  unsigned int k; // ebx
  unsigned __int64 v101; // r12
  void *v102; // rcx
  void *v103; // rcx
  void *v104; // rcx
  void *v105; // rcx
  __int64 v106; // rax
  __int64 v107; // r8
  int v108; // eax
  __int64 Fcb; // rdi
  __int64 v110; // rcx
  __int64 v111; // rcx
  unsigned int v112; // edx
  unsigned int v113; // r8d
  int v114; // edi
  __int64 v115; // rcx
  __int64 v116; // rdi
  char v117; // al
  __int64 v118; // r8
  int v119; // edx
  unsigned int v120; // ecx
  int v121; // eax
  int v122; // ecx
  __int64 v123; // rcx
  int v124; // eax
  char *v125; // rcx
  __int64 v126; // r12
  unsigned int v127; // r13d
  _DWORD *v128; // rbx
  int v129; // edx
  int v130; // edx
  __int64 v131; // rcx
  __int64 v132; // r10
  __int64 v133; // rdx
  __int16 v134; // r8
  __int64 v135; // r12
  __int64 v136; // rbx
  __int64 v137; // rcx
  struct _ERESOURCE *v138; // rcx
  unsigned int m; // esi
  unsigned __int64 v140; // rdi
  void *v141; // rcx
  void *v142; // rcx
  void *v143; // rcx
  void *v144; // rcx
  bool v145; // sf
  __int64 v146; // [rsp+0h] [rbp-2E8h] BYREF
  char v147[8]; // [rsp+20h] [rbp-2C8h]
  char v148; // [rsp+50h] [rbp-298h]
  char v149; // [rsp+51h] [rbp-297h]
  char v150; // [rsp+52h] [rbp-296h]
  char v151; // [rsp+53h] [rbp-295h]
  unsigned __int8 v152; // [rsp+54h] [rbp-294h]
  char v153; // [rsp+55h] [rbp-293h]
  _WORD v154[5]; // [rsp+56h] [rbp-292h] BYREF
  char v155; // [rsp+60h] [rbp-288h]
  char v156; // [rsp+61h] [rbp-287h]
  char v157; // [rsp+62h] [rbp-286h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-280h]
  int v159; // [rsp+70h] [rbp-278h]
  bool v160; // [rsp+74h] [rbp-274h]
  char v161; // [rsp+75h] [rbp-273h]
  char v162; // [rsp+76h] [rbp-272h]
  char v163; // [rsp+77h] [rbp-271h]
  PVOID Entry; // [rsp+78h] [rbp-270h]
  unsigned int v165; // [rsp+80h] [rbp-268h]
  unsigned int v166; // [rsp+84h] [rbp-264h]
  int v167; // [rsp+88h] [rbp-260h]
  unsigned int Size; // [rsp+8Ch] [rbp-25Ch]
  char Size_4; // [rsp+90h] [rbp-258h]
  char Size_5; // [rsp+91h] [rbp-257h]
  __int64 v171; // [rsp+98h] [rbp-250h]
  __int64 v172; // [rsp+A0h] [rbp-248h]
  unsigned int v173; // [rsp+A8h] [rbp-240h]
  PVOID PoolWithTag; // [rsp+B0h] [rbp-238h]
  __int64 v175; // [rsp+B8h] [rbp-230h]
  int v176[3]; // [rsp+C0h] [rbp-228h]
  int v177; // [rsp+CCh] [rbp-21Ch]
  unsigned int v178; // [rsp+D0h] [rbp-218h]
  __int64 v179; // [rsp+D8h] [rbp-210h]
  __int64 v180; // [rsp+E0h] [rbp-208h] BYREF
  unsigned int v181; // [rsp+E8h] [rbp-200h]
  unsigned __int8 *v182; // [rsp+F0h] [rbp-1F8h]
  char *v183; // [rsp+F8h] [rbp-1F0h]
  __int64 v184; // [rsp+100h] [rbp-1E8h]
  int i; // [rsp+108h] [rbp-1E0h]
  int v186; // [rsp+10Ch] [rbp-1DCh]
  unsigned int v187; // [rsp+110h] [rbp-1D8h]
  unsigned int v188; // [rsp+114h] [rbp-1D4h]
  unsigned int v189; // [rsp+118h] [rbp-1D0h]
  unsigned int v190; // [rsp+11Ch] [rbp-1CCh]
  unsigned int v191; // [rsp+120h] [rbp-1C8h]
  int v192; // [rsp+124h] [rbp-1C4h]
  unsigned int v193; // [rsp+128h] [rbp-1C0h]
  __int64 v194; // [rsp+130h] [rbp-1B8h]
  PVOID P; // [rsp+138h] [rbp-1B0h]
  __int64 v196; // [rsp+140h] [rbp-1A8h]
  unsigned int v197; // [rsp+148h] [rbp-1A0h]
  int v198; // [rsp+14Ch] [rbp-19Ch] BYREF
  __int64 v199; // [rsp+150h] [rbp-198h]
  _UNICODE_STRING Name; // [rsp+158h] [rbp-190h] BYREF
  __int64 v201; // [rsp+168h] [rbp-180h]
  __int64 v202; // [rsp+170h] [rbp-178h]
  __int64 v203[2]; // [rsp+178h] [rbp-170h] BYREF
  __int64 v204[2]; // [rsp+188h] [rbp-160h] BYREF
  int IsEnabledDeviceUsage; // [rsp+198h] [rbp-150h]
  int v206; // [rsp+19Ch] [rbp-14Ch]
  int v207; // [rsp+1A0h] [rbp-148h]
  int v208; // [rsp+1A8h] [rbp-140h]
  __int64 v209; // [rsp+1B0h] [rbp-138h]
  __int64 v210; // [rsp+1B8h] [rbp-130h]
  size_t v211; // [rsp+1C0h] [rbp-128h]
  __int64 v212; // [rsp+1C8h] [rbp-120h]
  __int128 v213; // [rsp+1D0h] [rbp-118h] BYREF
  PVOID Bcb[2]; // [rsp+1E0h] [rbp-108h]
  PVOID v215[2]; // [rsp+1F0h] [rbp-F8h]
  __int128 v216; // [rsp+200h] [rbp-E8h]
  PVOID v217[2]; // [rsp+210h] [rbp-D8h]
  __int64 v218; // [rsp+220h] [rbp-C8h]
  __int128 Buffer; // [rsp+230h] [rbp-B8h] BYREF
  __int64 *v220; // [rsp+240h] [rbp-A8h]
  _OWORD v221[2]; // [rsp+258h] [rbp-90h] BYREF
  __int64 v222; // [rsp+278h] [rbp-70h]
  _OWORD v223[2]; // [rsp+280h] [rbp-68h] BYREF
  __int64 v224; // [rsp+2A0h] [rbp-48h]
  unsigned __int64 v225; // [rsp+2F8h] [rbp+10h]
  __int64 v227; // [rsp+308h] [rbp+20h]

  v227 = a4;
  v225 = a2;
  v220 = &v146;
  v212 = a2;
  v209 = a3;
  Entry = a5;
  v6 = 0;
  P = 0LL;
  v7 = 0LL;
  ListEntry = 0LL;
  v171 = 0LL;
  PoolWithTag = 0LL;
  v148 = 0;
  v163 = 0;
  v151 = 0;
  v157 = 0;
  HIBYTE(v154[2]) = 0;
  v160 = 0;
  v184 = *(_QWORD *)(a2 + 184);
  v201 = v184;
  v8 = *(_UNICODE_STRING **)(v184 + 16);
  v9 = *(_BYTE *)(v184 + 2);
  v10 = v9 & 1;
  HIBYTE(v154[0]) = v9 & 1;
  v11 = v9 & 2;
  Size_5 = v9 & 2;
  v152 = v9 & 4;
  v12 = v9 & 0x10;
  v173 = *(_DWORD *)(v184 + 8);
  v193 = v173;
  v167 = *(_DWORD *)(v184 + 24);
  v192 = v167;
  v13 = v8 && v8->Length;
  if ( (a1[3] & 1) == 0 )
  {
    if ( !v12 )
      goto LABEL_11;
    if ( !v11 )
    {
      if ( v13 )
      {
        if ( FsRtlDoesNameContainWildCards(v8) )
        {
          a2 = v225;
          goto LABEL_11;
        }
        goto LABEL_22;
      }
LABEL_11:
      *(_DWORD *)&v154[3] = NtfsPostRequest(a1, a2, 1, 0);
      v14 = *(_DWORD *)&v154[3];
      if ( NtfsStatusDebugFlags
        && *(_DWORD *)&v154[3]
        && *(_DWORD *)&v154[3] != 294
        && (unsigned int)(*(_DWORD *)&v154[3] - 298) > 1
        && *(_DWORD *)&v154[3] < 0xFFFFFFED
        && *(_DWORD *)&v154[3] != -1073741802
        && (unsigned int)(*(_DWORD *)&v154[3] + 2147483643) > 1
        && *(_DWORD *)&v154[3] != 259
        && *(_DWORD *)&v154[3] != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, *(unsigned int *)&v154[3], 852615LL);
      }
      return (unsigned int)v14;
    }
  }
LABEL_22:
  if ( v12 )
  {
    if ( a5[10] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863962LL, 852637LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v225, -1072103334, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 852638LL);
      return 3222863962LL;
    }
    Entry = (PVOID)AllocateLocalIndexCcb(a5);
  }
  if ( v173 >= 0x10000 && *(_DWORD *)(a3 + 356) < 0x10000u )
    a1[1] |= 0x2000000u;
  IsEnabledDeviceUsage = Feature_4012426555__private_IsEnabledDeviceUsage();
  if ( IsEnabledDeviceUsage && (*(_DWORD *)(*(_QWORD *)(v184 + 48) + 80LL) & 2) == 0 && !v12 )
  {
    memset(v221, 0, sizeof(v221));
    v222 = 0LL;
    NtfsAcquireIndexCcb(v227, Entry, v221);
    v157 = 1;
  }
  switch ( v167 )
  {
    case 1:
      v165 = 64;
      goto LABEL_47;
    case 2:
      v165 = 68;
      goto LABEL_47;
    case 3:
      v165 = 94;
      goto LABEL_47;
    case 12:
      v165 = 12;
      goto LABEL_47;
    case 37:
      v165 = 104;
      goto LABEL_47;
    case 38:
      v165 = 80;
      goto LABEL_47;
    case 50:
      v165 = 92;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
      goto LABEL_47;
    case 60:
      v165 = 88;
      goto LABEL_47;
    case 63:
      v165 = 114;
LABEL_47:
      v197 = v165;
      v206 = Feature_4012426555__private_IsEnabledDeviceUsage();
      if ( v206 || (*(_DWORD *)(*(_QWORD *)(v184 + 48) + 80LL) & 2) != 0 )
        goto LABEL_51;
      if ( v12 )
        goto LABEL_59;
      memset(v223, 0, sizeof(v223));
      v224 = 0LL;
      NtfsAcquireIndexCcb(v227, Entry, v223);
      v157 = 1;
LABEL_51:
      if ( v12 || (v18 = *((_QWORD *)Entry + 19)) == 0 )
      {
LABEL_59:
        v153 = 1;
        goto LABEL_60;
      }
      v153 = 0;
      if ( v13 && (v10 || v152) )
      {
LABEL_60:
        if ( !v13 )
        {
          v186 = 68;
          v21 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
          *(_QWORD *)v176 = v21;
          *(_QWORD *)v21 = *(_QWORD *)(*(_QWORD *)(v227 + 168) + 8LL);
          v21[32] = 1;
          v22 = v21 + 33;
          v21[33] = 42;
LABEL_88:
          if ( !v153 && v152 )
          {
            P = *(PVOID *)v176;
            v10 = 0;
            v150 = 0;
            v20 = a3;
            goto LABEL_113;
          }
          Name = 0LL;
          if ( !v153 )
          {
            v31 = (volatile signed __int32 *)Entry;
            v32 = (void *)*((_QWORD *)Entry + 19);
            if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
              NtOfsFreeReadContext(v32);
            else
              ExFreePoolWithTag(v32, 0);
            *((_QWORD *)Entry + 19) = 0LL;
            if ( (v31[1] & 0x1000000) != 0 )
              _InterlockedAnd(v31 + 1, 0xFEFFFFFF);
          }
          v33 = (volatile signed __int32 *)Entry;
          if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)Entry + 1, 0xFEFFFFFF);
          v34 = Entry;
          *((_QWORD *)Entry + 19) = *(_QWORD *)v176;
          v34[36] = v186;
          Name.Length = 2 * *((unsigned __int8 *)v21 + 64);
          Name.MaximumLength = Name.Length;
          Name.Buffer = v22;
          if ( (v33[1] & 0x300) != 0 )
            _InterlockedAnd(v33 + 1, 0xFFFFFCFF);
          v150 = v10;
          v20 = a3;
          if ( v227 == *(_QWORD *)(a3 + 32) )
            goto LABEL_112;
          if ( FsRtlDoesNameContainWildCards(&Name) )
          {
            if ( (unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C0094018, 0LL, 0LL)
              && (v33[1] & 0x300) != 0x300 )
            {
              _InterlockedOr(v33 + 1, 0x300u);
            }
            v35 = HIBYTE(v154[0]);
            v10 = HIBYTE(v154[0]);
          }
          else
          {
            v35 = HIBYTE(v154[0]);
            v10 = HIBYTE(v154[0]);
            v150 = HIBYTE(v154[0]);
            if ( Name.Length != word_1C0094018 )
              goto LABEL_112;
            v150 = HIBYTE(v154[0]);
            if ( memcmp(Name.Buffer, Buf2, Name.Length) )
              goto LABEL_112;
            v36 = v33[1] & 0x300;
            v150 = v35;
            if ( v36 == 768 )
              goto LABEL_112;
            _InterlockedOr(v33 + 1, 0x300u);
          }
          v150 = v35;
LABEL_112:
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_113;
        }
        Length = v8->Length;
        if ( (unsigned __int16)Length <= 0x1FEu )
        {
          i = 0;
          v24 = 1;
          Size_4 = 1;
          v25 = 1;
          v161 = 1;
          if ( !(_WORD)Length || (Length & 1) != 0 )
          {
            v161 = 0;
          }
          else
          {
            v26 = Length >> 1;
            v16 = 0LL;
            for ( i = 0; ; i = v16 )
            {
              if ( (unsigned int)v16 >= v26 )
                goto LABEL_76;
              LOWORD(v159) = 0;
              v27 = (unsigned __int16)v8->Buffer[(unsigned int)v16];
              LOWORD(v159) = v27;
              if ( (unsigned __int16)v27 <= 0xFFu
                && (v27 & 0x80u) == 0LL
                && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v27) & 0xC) == 0 )
              {
                break;
              }
              if ( (_DWORD)v27 == 58 || (_DWORD)v27 == 92 )
                break;
              if ( (_DWORD)v27 != 46 )
                v24 = 0;
              Size_4 = v24;
              v16 = (unsigned int)(v16 + 1);
            }
            v25 = 0;
            v161 = 0;
LABEL_76:
            if ( v24 && v26 - 1 <= 1 )
            {
              v25 = 0;
              v161 = 0;
            }
            if ( v25 )
              goto LABEL_87;
          }
        }
        if ( v153
          || (unsigned __int16)(Length - 1) > 3u
          || (v28 = v8->Buffer, *v28 != 46)
          || Length == 4 && v28[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852843LL);
          *(_DWORD *)&v154[3] = -1073741773;
LABEL_410:
          v42 = v227;
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_411;
        }
LABEL_87:
        v29 = v8->Length;
        v21 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v29 + 66), 0x6446744Eu);
        *(_QWORD *)v176 = v21;
        v30 = v8->Buffer;
        v22 = v21 + 33;
        memmove(v21 + 33, v30, (unsigned int)v29);
        v186 = v29 + 66;
        *(_QWORD *)v21 = *(_QWORD *)(*(_QWORD *)(v227 + 168) + 8LL);
        v21[32] = (unsigned __int8)(v29 >> 1);
        v10 = HIBYTE(v154[0]);
        goto LABEL_88;
      }
      v19 = 0LL;
      if ( (*((_DWORD *)Entry + 1) & 0x1000000) == 0 )
        v19 = v18;
      *(_QWORD *)v176 = v19;
      v150 = v10;
      v20 = a3;
LABEL_113:
      *(_QWORD *)(v225 + 56) = 0LL;
      Buffer = 0LL;
      v37 = Entry;
      if ( *((_QWORD *)Entry + 22) )
      {
        LOBYTE(v17) = 1;
        NtfsAcquireSharedVcb(a1, v20, v17);
        v151 = 1;
        *(_QWORD *)&Buffer = v37[22];
        ExAcquirePushLockSharedEx(v20 + 656, 0LL);
        v38 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1344), &Buffer);
        if ( v38 )
        {
          v171 = v38[1];
          _InterlockedIncrement((volatile signed __int32 *)(v171 + 28));
          v7 = (unsigned __int16 *)ListEntry;
          v10 = v150;
        }
        ExReleasePushLockEx(v20 + 656, 0LL);
        if ( v171 )
          NtfsAcquireSharedFcb((__int64)a1, v171, 0LL, 1);
        v37[22] = 0LL;
      }
      if ( !v151 && (v167 == 60 || v167 == 63) )
      {
        while ( 1 )
        {
          v39 = a1[72];
          if ( !v39 )
            break;
          v40 = v39 - 1;
          a1[72] = v40;
          v41 = *(void **)&a1[4 * v40 + 76];
          if ( v41 )
          {
            CcUnpinData(v41);
            *(_QWORD *)&a1[4 * a1[72] + 76] = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2168), a1[3] & 1) )
          NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1901683LL);
        v151 = 1;
      }
      v42 = v227;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v227 + 168), v227, 0);
      HIBYTE(v154[2]) = 1;
      v43 = (volatile signed __int32 *)Entry;
      v44 = *((_DWORD *)Entry + 1);
      v152 = (v44 & 1) != 0 && ((v44 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v227 + 168) + 16LL) & 0x400) == 0);
      *(_DWORD *)&v154[3] = TxfSetupTransactionContextFromCcb((_DWORD)a1, *(_QWORD *)(v184 + 48), 0, 0);
      if ( *(_DWORD *)&v154[3] )
      {
        v45 = *(_DWORD *)&v154[3];
        if ( NtfsStatusDebugFlags
          && (((*(_DWORD *)&v154[3] - 294) & 0xFFFFFFFA) != 0 || *(_DWORD *)&v154[3] == 295)
          && *(_DWORD *)&v154[3] < 0xFFFFFFED
          && *(_DWORD *)&v154[3] != -1073741802
          && (unsigned int)(*(_DWORD *)&v154[3] + 2147483643) > 1
          && *(_DWORD *)&v154[3] != 259
          && *(_DWORD *)&v154[3] != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, *(unsigned int *)&v154[3], 853059LL);
        }
        ExRaiseStatus(v45);
      }
      v46 = *((_QWORD *)Entry + 10);
      v47 = v46 && (*(_DWORD *)(v46 + 4) & 2) != 0 && *(_DWORD *)(v46 + 36);
      v160 = v47;
      if ( v151 && v167 != 60 && v167 != 63 )
      {
        NtfsReleaseVcb((__int64)a1, a3);
        v151 = 0;
      }
      if ( (*(_DWORD *)(v227 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 853088LL);
        *(_DWORD *)&v154[3] = -1073741202;
        v7 = (unsigned __int16 *)ListEntry;
        goto LABEL_411;
      }
      v183 = (char *)NtfsMapUserBuffer(v225, 16);
      if ( v153 || v10 )
      {
        HIBYTE(v154[1]) = 1;
        v149 = 0;
        if ( (v43[1] & 0xC00) != 0 )
          _InterlockedAnd(v43 + 1, 0xFFFFF3FF);
        goto LABEL_177;
      }
      if ( P )
      {
        HIBYTE(v154[1]) = 1;
        v149 = 1;
        v48 = *(_WORD **)v176;
        v49 = *(_BYTE *)(*(_QWORD *)v176 + 64LL);
        if ( v49 > 2u || *(_WORD *)(*(_QWORD *)v176 + 66LL) != 46 )
        {
          if ( (v43[1] & 0xC00) != 0xC00 )
            _InterlockedOr(v43 + 1, 0xC00u);
          goto LABEL_177;
        }
        if ( v49 == 1 )
        {
          if ( (v43[1] & 0x800) != 0 )
            _InterlockedAnd(v43 + 1, 0xFFFFF7FF);
          if ( (v43[1] & 0x400) == 0 )
            _InterlockedOr(v43 + 1, 0x400u);
          v48[33] = 42;
          v149 = 0;
LABEL_177:
          v7 = (unsigned __int16 *)ListEntry;
          goto LABEL_178;
        }
        v50 = *(_WORD **)v176;
        if ( *(_WORD *)(*(_QWORD *)v176 + 68LL) == 46 )
        {
          if ( (v43[1] & 0xC00) != 0xC00 )
            _InterlockedOr(v43 + 1, 0xC00u);
          v50[34] = 42;
          v48[33] = 42;
          v149 = 0;
          goto LABEL_177;
        }
      }
      else
      {
        HIBYTE(v154[1]) = 0;
        v149 = 0;
      }
LABEL_178:
      v191 = 0;
      v51 = 0;
      v166 = 0;
      HIBYTE(v154[0]) = *(_WORD *)(*(_QWORD *)v176 + 66LL) == 42
                     && ((v52 = *(_BYTE *)(*(_QWORD *)v176 + 64LL), v52 == 1)
                      || v52 == 3
                      && *(_WORD *)(*(_QWORD *)v176 + 68LL) == 46
                      && *(_WORD *)(*(_QWORD *)v176 + 70LL) == 42);
      while ( 1 )
      {
        do
        {
          v180 = 0LL;
          v182 = 0LL;
          v172 = 0LL;
          v175 = 0LL;
          v53 = 0;
          Size = 0;
          LOBYTE(v154[0]) = 0;
          v54 = PoolWithTag;
          if ( PoolWithTag )
          {
            *(_OWORD *)PoolWithTag = 0LL;
            v54[4] = 0;
          }
          if ( v7 && (v7[165] & 1) != 0 )
          {
            ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
            v7[165] &= ~1u;
          }
          v194 = 0LL;
          if ( HIBYTE(v154[1]) )
          {
            if ( v163 )
              v55 = *((_QWORD *)Entry + 21) + 16;
            else
              v55 = v176[0];
            v154[1] = (unsigned __int8)NtfsRestartIndexEnumeration(
                                         (int)a1,
                                         (int)Entry,
                                         v227,
                                         v55,
                                         v152,
                                         v149,
                                         (__int64)&v180,
                                         v171,
                                         (__int64)PoolWithTag);
            v163 = 0;
          }
          else
          {
            LOBYTE(v154[1]) = NtfsContinueIndexEnumeration((int)a1, (int)Entry, (__int64)&v180, (__int64)PoolWithTag);
          }
          if ( Size_5 && v51 )
            goto LABEL_215;
          v56 = 0LL;
          v175 = 0LL;
          OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
          v182 = (unsigned __int8 *)&NtfsDotDotName;
          v58 = v227;
          v59 = *(_QWORD *)(v227 + 168) + 128LL;
          v172 = v59;
          v149 = 0;
          LOBYTE(v154[2]) = 0;
          v60 = *((_DWORD *)Entry + 1);
          if ( (v60 & 0x400) == 0 && (v60 & 0x100) != 0 )
          {
            v53 = 2;
            Size = 2;
            LOBYTE(v154[1]) = 1;
            _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x400u);
            v56 = *(_QWORD *)(*(_QWORD *)(v227 + 168) + 8LL);
            v175 = v56;
LABEL_205:
            LOBYTE(v154[2]) = 1;
            if ( v167 == 50 )
            {
              v61 = PoolWithTag;
              *(_OWORD *)PoolWithTag = 0LL;
              v61[1] = 0LL;
              v61[2] = 0LL;
              v61[3] = 0LL;
              v61[4] = 0LL;
              v61[5] = 0LL;
            }
            v7 = (unsigned __int16 *)ListEntry;
            v51 = v166;
            break;
          }
          if ( (v60 & 0x800) == 0 && (v60 & 0x200) != 0 )
          {
            v53 = 4;
            Size = 4;
            LOBYTE(v154[1]) = 1;
            if ( (*((_DWORD *)Entry + 1) & 0x800) == 0 )
              _InterlockedOr((volatile signed __int32 *)Entry + 1, 0x800u);
            goto LABEL_205;
          }
          if ( !LOBYTE(v154[1]) )
            break;
          v56 = *(_QWORD *)v180;
          v175 = *(_QWORD *)v180;
          OtherFileName = (unsigned __int8 *)(v180 + 16);
          v182 = (unsigned __int8 *)(v180 + 16);
          v62 = *(unsigned __int16 *)(v180 + 10);
          if ( v62 >= 0x42 )
          {
            v53 = 2 * *(unsigned __int8 *)(v180 + 80);
            Size = v53;
            if ( v53 == v62 - 66 )
              continue;
          }
          if ( v7 && (v7[165] & 1) != 0 )
          {
            NtfsReleaseFcbTable(v180, *((_QWORD *)a1 + 12));
            v7[165] &= ~1u;
            v58 = v227;
          }
          NtfsAttachRepairInfo_IndexOffset((int)a1, *(int *)v147, v58, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 853399LL);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v227 + 168) + 8,
            *(_QWORD *)(v227 + 168),
            853399LL);
          v59 = v180 + 24;
          v172 = v180 + 24;
          v149 = 1;
        }
        while ( (unsigned int)v56 < 0x10 );
        v202 = v59;
        if ( !LOBYTE(v154[1]) )
          break;
        if ( (OtherFileName[65] & 3) != 2 )
          goto LABEL_252;
        if ( v7 )
        {
          v189 = 0;
          if ( (v7[165] & 1) != 0 )
          {
            ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
            v7[165] &= ~1u;
          }
          if ( *((_QWORD *)v7 + 44) )
          {
            ExAcquirePushLockSharedEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
            ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
            v63 = *((_QWORD *)v7 + 44);
            if ( *(_WORD *)v63 == 1794 )
              v64 = (struct _ERESOURCE *)(*(_QWORD *)(v63 + 104) + 64LL);
            else
              v64 = *(struct _ERESOURCE **)(v63 + 8);
            ExReleaseResourceLite(v64);
            *((_QWORD *)v7 + 44) = 0LL;
            v7 = (unsigned __int16 *)ListEntry;
          }
          for ( j = 0; ; ++j )
          {
            v189 = j;
            if ( j >= v7[164] )
              break;
            v66 = (unsigned __int64)j << 6;
            v67 = *(void **)(v66 + *((_QWORD *)v7 + 12));
            if ( v67 )
            {
              CcUnpinData(v67);
              *(_QWORD *)(v66 + *((_QWORD *)v7 + 12)) = 0LL;
            }
          }
          v68 = (void *)*((_QWORD *)v7 + 2);
          if ( v68 )
          {
            CcUnpinData(v68);
            *((_QWORD *)v7 + 2) = 0LL;
          }
          v69 = (void *)*((_QWORD *)v7 + 5);
          if ( v69 )
          {
            CcUnpinData(v69);
            *((_QWORD *)v7 + 5) = 0LL;
          }
          v70 = (void *)*((_QWORD *)v7 + 9);
          if ( v70 )
          {
            CcUnpinData(v70);
            *((_QWORD *)v7 + 9) = 0LL;
          }
          *(_OWORD *)v7 = 0LL;
          *((_OWORD *)v7 + 1) = 0LL;
          *((_OWORD *)v7 + 2) = 0LL;
          *((_OWORD *)v7 + 3) = 0LL;
          *((_OWORD *)v7 + 4) = 0LL;
          *((_QWORD *)v7 + 10) = 0LL;
          OtherFileName = v182;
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
        if ( HIBYTE(v154[0]) )
          goto LABEL_244;
        v194 = (__int64)OtherFileName;
        v42 = v227;
        v71 = Entry;
        OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName((int)a1, (__int64)v7, v171, (__int64)v154, 0LL);
        v182 = OtherFileName;
        if ( OtherFileName )
        {
          if ( (v71[1] & 4) != 0 )
          {
            QueryFileName = NtfsGetQueryFileName((__int64)v71);
            IsEqual = NtfsFileNameIsInExpression(*(_QWORD *)(v73 + 784), QueryFileName, OtherFileName, v152);
          }
          else
          {
            NtfsGetQueryFileName((__int64)Entry);
            IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(v75 + 784));
          }
          if ( IsEqual )
          {
            v51 = v166;
          }
          else
          {
            v53 = 2 * OtherFileName[64];
            Size = v53;
LABEL_252:
            v76 = v166;
            v178 = v173 - v166;
            v181 = v53 + v197;
            if ( v166 && (v53 + v197 > v173 - v166 || v173 < v166) )
            {
              *(_DWORD *)&v154[3] = 0;
              v7 = (unsigned __int16 *)ListEntry;
              v42 = v227;
              goto LABEL_411;
            }
            v190 = v53 + v197;
            v148 = 1;
            v77 = v166 + v165;
            memset(&v183[*(_QWORD *)(v225 + 56)], 0, v77 - *(_QWORD *)(v225 + 56));
            if ( v178 < v181 )
              v78 = v178 - v165;
            else
              v78 = Size;
            v159 = v78;
            v211 = v78;
            v79 = OtherFileName + 66;
            v80 = v183;
            memmove(&v183[v77], v79, v78);
            v81 = v76;
            v210 = v76;
            v82 = (__int64)&v80[v76];
            v196 = v82;
            v16 = v82;
            v175 = v82;
            v148 = 0;
            v83 = v167;
            switch ( v167 )
            {
              case 1:
                v118 = v172;
                v114 = v159;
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
                *(_DWORD *)&v154[3] = -1073741821;
                v7 = (unsigned __int16 *)ListEntry;
                v42 = v227;
                goto LABEL_411;
              case 12:
                v148 = 1;
                *(_DWORD *)(v82 + 8) = Size;
                v118 = v172;
                goto LABEL_391;
              case 37:
                *(_QWORD *)(v82 + 96) = v56;
                v148 = 0;
LABEL_353:
                if ( (v182[65] & 3) != 1 )
                  goto LABEL_362;
                *(_OWORD *)v204 = 0LL;
                if ( v7 )
                {
                  NtfsReinitializeIndexContext(a1, v7, 0x1C0000000uLL, v82);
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
                v204[0] = *((_QWORD *)Entry + 17);
                v204[1] = 0LL;
                v116 = v194;
                v42 = v227;
                if ( v194
                  || (v116 = NtfsRetrieveOtherFileName((int)a1, (__int64)v7, v171, (__int64)v154, (__int64)v204)) != 0 )
                {
                  if ( 2 * (unsigned __int64)*(unsigned __int8 *)(v116 + 64) > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v115, *((_QWORD *)a1 + 12));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset((int)a1, *(int *)v147, v227, v204[0], 0LL, 0LL, v204[1]);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 854016LL);
                    NtfsRaiseStatusInternal(
                      (__int64)a1,
                      -1073741566,
                      *(_QWORD *)(v227 + 168) + 8,
                      *(_QWORD *)(v227 + 168),
                      854016LL);
                  }
                  v148 = 1;
                  v208 = Feature_2960709944__private_IsEnabledDeviceUsage();
                  v117 = 2 * *(_BYTE *)(v116 + 64);
                  *(_BYTE *)(v82 + 68) = v117;
                  memmove((void *)(v82 + 70), (const void *)(v116 + 66), v117);
                }
                else if ( LOBYTE(v154[0]) )
                {
                  if ( !*(_QWORD *)(v225 + 56) )
                    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 854065LL);
                  *(_DWORD *)&v154[3] = 0;
                  v7 = (unsigned __int16 *)ListEntry;
                  goto LABEL_411;
                }
                v83 = v167;
                v16 = v82;
LABEL_362:
                v114 = v159;
                goto LABEL_363;
              case 38:
                *(_QWORD *)(v82 + 72) = v56;
                v148 = 0;
                goto LABEL_362;
              case 50:
                v148 = 1;
                v118 = v172;
                *(_QWORD *)(v82 + 8) = *(_QWORD *)v172;
                *(_QWORD *)(v82 + 16) = *(_QWORD *)(v118 + 24);
                v124 = *(_DWORD *)(v118 + 48) & 0x5AFFB7;
                *(_DWORD *)(v82 + 56) = v124;
                if ( LOBYTE(v154[2]) )
                  *(_DWORD *)(v82 + 56) = v124 & 0xFFFFFBFF;
                *(_QWORD *)(v82 + 24) = *(_QWORD *)(v118 + 8);
                *(_QWORD *)(v82 + 32) = *(_QWORD *)(v118 + 16);
                if ( (*(_DWORD *)(v118 + 48) & 0x30000000) != 0 )
                  *(_DWORD *)(v82 + 56) |= 0x10u;
                if ( !*(_DWORD *)(v82 + 56) )
                  *(_DWORD *)(v82 + 56) = 128;
                *(_DWORD *)(v82 + 60) = Size;
                *(_QWORD *)(v82 + 40) = *(_QWORD *)(v118 + 40);
                *(_QWORD *)(v82 + 48) = *(_QWORD *)(v118 + 32);
                *(_QWORD *)(v82 + 64) = v56;
                v125 = (char *)PoolWithTag;
                *(_DWORD *)(v82 + 88) = *(_DWORD *)PoolWithTag;
                *(_OWORD *)(v82 + 72) = *(_OWORD *)(v125 + 4);
LABEL_391:
                v114 = v159;
                goto LABEL_392;
              case 60:
                goto LABEL_294;
              case 63:
                if ( (v182[65] & 3) != 1 )
                  goto LABEL_294;
                *(_OWORD *)v203 = 0LL;
                if ( v7 )
                {
                  v188 = 0;
                  if ( (v7[165] & 1) != 0 )
                  {
                    ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
                    v7[165] &= ~1u;
                  }
                  if ( *((_QWORD *)v7 + 44) )
                  {
                    ExAcquirePushLockSharedEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
                    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                    ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
                    v84 = *((_QWORD *)v7 + 44);
                    if ( *(_WORD *)v84 == 1794 )
                      v85 = (struct _ERESOURCE *)(*(_QWORD *)(v84 + 104) + 64LL);
                    else
                      v85 = *(struct _ERESOURCE **)(v84 + 8);
                    ExReleaseResourceLite(v85);
                    *((_QWORD *)v7 + 44) = 0LL;
                    v82 = v196;
                    v7 = (unsigned __int16 *)ListEntry;
                  }
                  v86 = 0;
                  v188 = 0;
                  while ( v86 < v7[164] )
                  {
                    v87 = *(void **)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v86 << 6));
                    if ( v87 )
                    {
                      CcUnpinData(v87);
                      *(_QWORD *)(*((_QWORD *)v7 + 12) + ((unsigned __int64)v86 << 6)) = 0LL;
                    }
                    v188 = ++v86;
                  }
                  v88 = (void *)*((_QWORD *)v7 + 2);
                  if ( v88 )
                  {
                    CcUnpinData(v88);
                    *((_QWORD *)v7 + 2) = 0LL;
                  }
                  v89 = (void *)*((_QWORD *)v7 + 5);
                  if ( v89 )
                  {
                    CcUnpinData(v89);
                    *((_QWORD *)v7 + 5) = 0LL;
                  }
                  v90 = (void *)*((_QWORD *)v7 + 9);
                  if ( v90 )
                  {
                    CcUnpinData(v90);
                    *((_QWORD *)v7 + 9) = 0LL;
                  }
                  *(_OWORD *)v7 = 0LL;
                  *((_OWORD *)v7 + 1) = 0LL;
                  *((_OWORD *)v7 + 2) = 0LL;
                  *((_OWORD *)v7 + 3) = 0LL;
                  *((_OWORD *)v7 + 4) = 0LL;
                  *((_QWORD *)v7 + 10) = 0LL;
                  v81 = v210;
                }
                else
                {
                  ++dword_1C00AE054;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C00AE058;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE070)(
                                               (unsigned int)dword_1C00AE064,
                                               (unsigned int)dword_1C00AE06C,
                                               (unsigned int)dword_1C00AE068);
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
                v203[0] = *((_QWORD *)Entry + 17);
                v203[1] = 0LL;
                if ( v194 )
                  v91 = v194;
                else
                  v91 = NtfsRetrieveOtherFileName((int)a1, (__int64)v7, v171, (__int64)v154, (__int64)v203);
                if ( v91 )
                {
                  v92 = 2LL * *(unsigned __int8 *)(v91 + 64);
                  if ( v92 > 0x18 )
                  {
                    if ( (v7[165] & 1) != 0 )
                    {
                      NtfsReleaseFcbTable(v92, *((_QWORD *)a1 + 12));
                      v7[165] &= ~1u;
                    }
                    NtfsAttachRepairInfo_IndexOffset((int)a1, *(int *)v147, v227, v203[0], 0LL, 0LL, v203[1]);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 853698LL);
                    NtfsRaiseStatusInternal(
                      (__int64)a1,
                      -1073741566,
                      *(_QWORD *)(v227 + 168) + 8,
                      *(_QWORD *)(v227 + 168),
                      853698LL);
                  }
                  v148 = 1;
                  v207 = Feature_2960709944__private_IsEnabledDeviceUsage();
                  v93 = (void *)(v175 + 90);
                  v94 = 2 * *(_BYTE *)(v91 + 64);
                  *(_BYTE *)(v175 + 88) = v94;
                  memmove(v93, (const void *)(v91 + 66), v94);
                }
                else if ( LOBYTE(v154[0]) )
                {
                  if ( !*(_QWORD *)(v225 + 56) )
                    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 853748LL);
                  *(_DWORD *)&v154[3] = 0;
                  v7 = (unsigned __int16 *)ListEntry;
                  v42 = v227;
                  goto LABEL_411;
                }
LABEL_294:
                v148 = 1;
                v95 = v183;
                *(_QWORD *)&v183[v81 + 72] = v56;
                v96 = v172;
                if ( (*(_DWORD *)(v172 + 48) & 0x400) == 0
                  || (*(_DWORD *)&v95[v81 + 68] = *(_DWORD *)(v172 + 52), (*(_DWORD *)(v96 + 48) & 0x40000) == 0)
                  || !(_DWORD)v56 )
                {
                  v114 = v159;
                  goto LABEL_351;
                }
                v179 = 0LL;
                v198 = 0;
                v156 = 0;
                v162 = 0;
                v155 = 0;
                v213 = 0LL;
                *(_OWORD *)Bcb = 0LL;
                *(_OWORD *)v215 = 0LL;
                v216 = 0LL;
                *(_OWORD *)v217 = 0LL;
                v218 = 0LL;
                if ( !v7 )
                {
                  ++dword_1C00AE054;
                  v7 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                  if ( !v7 )
                  {
                    ++dword_1C00AE058;
                    v7 = (unsigned __int16 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE070)(
                                               (unsigned int)dword_1C00AE064,
                                               (unsigned int)dword_1C00AE06C,
                                               (unsigned int)dword_1C00AE068);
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
                v97 = *((_QWORD *)v7 + 44);
                if ( v97 && *(_QWORD *)(v97 + 8) == v56 )
                {
                  v179 = *((_QWORD *)v7 + 44);
                  goto LABEL_334;
                }
                v187 = 0;
                if ( (v7[165] & 1) != 0 )
                {
                  ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
                  v7[165] &= ~1u;
                  v97 = *((_QWORD *)v7 + 44);
                }
                if ( v97 )
                {
                  ExAcquirePushLockSharedEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v7 + 44) + 28LL));
                  ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
                  v98 = *((_QWORD *)v7 + 44);
                  if ( *(_WORD *)v98 == 1794 )
                    v99 = (struct _ERESOURCE *)(*(_QWORD *)(v98 + 104) + 64LL);
                  else
                    v99 = *(struct _ERESOURCE **)(v98 + 8);
                  ExReleaseResourceLite(v99);
                  *((_QWORD *)v7 + 44) = 0LL;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                for ( k = 0; ; ++k )
                {
                  v187 = k;
                  if ( k >= v7[164] )
                    break;
                  v101 = (unsigned __int64)k << 6;
                  v102 = *(void **)(v101 + *((_QWORD *)v7 + 12));
                  if ( v102 )
                  {
                    CcUnpinData(v102);
                    *(_QWORD *)(v101 + *((_QWORD *)v7 + 12)) = 0LL;
                  }
                }
                v103 = (void *)*((_QWORD *)v7 + 2);
                if ( v103 )
                {
                  CcUnpinData(v103);
                  *((_QWORD *)v7 + 2) = 0LL;
                }
                v104 = (void *)*((_QWORD *)v7 + 5);
                if ( v104 )
                {
                  CcUnpinData(v104);
                  *((_QWORD *)v7 + 5) = 0LL;
                }
                v105 = (void *)*((_QWORD *)v7 + 9);
                if ( v105 )
                {
                  CcUnpinData(v105);
                  *((_QWORD *)v7 + 9) = 0LL;
                }
                *(_OWORD *)v7 = 0LL;
                *((_OWORD *)v7 + 1) = 0LL;
                *((_OWORD *)v7 + 2) = 0LL;
                *((_OWORD *)v7 + 3) = 0LL;
                *((_OWORD *)v7 + 4) = 0LL;
                *((_QWORD *)v7 + 10) = 0LL;
                v106 = *(_QWORD *)(v227 + 168);
                v107 = *(_QWORD *)(v106 + 312);
                if ( !v107 )
                  v107 = *(_QWORD *)(*(_QWORD *)(v106 + 96) + 6296LL);
                v108 = 32;
                if ( (*(_DWORD *)(v172 + 48) & 0x30000000) != 0 )
                  v108 = 34;
                Fcb = NtfsCreateFcb((_DWORD)a1, a3, v107, v56, v108, (__int64)&v198);
                v179 = Fcb;
                v155 = 1;
                if ( NtfsAcquireSharedFcb((__int64)a1, Fcb, 0LL, 3) )
                  goto LABEL_332;
                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v227 + 168), 0);
                HIBYTE(v154[2]) = 0;
                NtfsAcquireSharedFcb((__int64)a1, Fcb, 0LL, 1);
                v156 = 1;
                NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v227 + 168), v227, 0);
                HIBYTE(v154[2]) = 1;
                if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v110, Entry, v227) )
                {
                  local_unwind_0();
LABEL_332:
                  v156 = 1;
                }
                ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                ExReleasePushLockEx(a3 + 656, 0LL);
                v155 = 0;
                v82 = v196;
                v7 = (unsigned __int16 *)ListEntry;
                v97 = v179;
LABEL_334:
                v213 = 0LL;
                *(_OWORD *)Bcb = 0LL;
                *(_OWORD *)v215 = 0LL;
                v216 = 0LL;
                *(_OWORD *)v217 = 0LL;
                v218 = 0LL;
                v162 = 1;
                if ( NtfsLookupInFileRecord(
                       (__int64)a1,
                       v97,
                       (_DWORD *)(v97 + 8),
                       0xD0u,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       0,
                       (__int64)&v213) )
                {
                  v111 = *(unsigned __int16 *)(v213 + 20);
                  v112 = *(_DWORD *)(v111 + v213 + 4);
                  if ( v112 )
                  {
                    v113 = *(unsigned __int16 *)(v111 + v213);
                    if ( v112 < v113 || v112 > v113 + 0xFFFF )
                      v112 = v113 + 4;
                    *(_DWORD *)&v183[v166 + 64] = v112;
                  }
                }
                v114 = v159;
                if ( v162 )
                {
                  if ( Bcb[0] )
                  {
                    CcUnpinData(Bcb[0]);
                    Bcb[0] = 0LL;
                  }
                  if ( v215[1] )
                  {
                    CcUnpinData(v215[1]);
                    v215[1] = 0LL;
                  }
                  if ( v217[1] )
                  {
                    CcUnpinData(v217[1]);
                    v217[1] = 0LL;
                  }
                }
                if ( v97 && v156 )
                {
                  NtfsReleaseFcbEx((__int64)a1, v97, 0);
                  v148 = 0;
                  v16 = v175;
                  v83 = v167;
                  goto LABEL_363;
                }
LABEL_351:
                v148 = 0;
                v16 = v175;
                v83 = v167;
LABEL_363:
                v148 = 1;
                v118 = v172;
                if ( !LOBYTE(v154[2]) )
                {
                  if ( (*(_DWORD *)(v172 + 48) & 0x400) != 0 )
                  {
                    if ( v83 != 60 && v83 != 63 )
                      *(_DWORD *)(v82 + 64) = *(_DWORD *)(v172 + 52);
                  }
                  else
                  {
                    v119 = *(unsigned __int16 *)(v172 + 52);
                    *(_DWORD *)(v82 + 64) = v119;
                    if ( *(_WORD *)(v118 + 52) )
                    {
                      v120 = *(unsigned __int16 *)(v118 + 54);
                      if ( v120 <= 4 )
                        v120 = 4;
                      *(_DWORD *)(v82 + 64) = v120 + v119;
                    }
                  }
                }
LABEL_376:
                v148 = 1;
                *(_QWORD *)(v82 + 8) = *(_QWORD *)v118;
                *(_QWORD *)(v82 + 16) = *(_QWORD *)(v118 + 24);
                v177 = 0;
                v121 = *(_DWORD *)(v118 + 48);
                v122 = v121 & 0x5AFFB7;
                v177 = v121 & 0x5AFFB7;
                if ( (v121 & 0x30000000) != 0 )
                {
                  v122 = v121 & 0x5AFFA7 | 0x10;
                  v177 = v122;
                }
                if ( !v122 )
                  v122 = 128;
                v177 = v122;
                *(_DWORD *)(v82 + 56) = v122;
                if ( LOBYTE(v154[2]) )
                  *(_DWORD *)(v82 + 56) = v122 & 0xFFFFFBFF;
                v123 = v202;
                *(_QWORD *)(v16 + 24) = *(_QWORD *)(v202 + 8);
                *(_QWORD *)(v16 + 32) = *(_QWORD *)(v123 + 16);
                *(_DWORD *)(v82 + 60) = Size;
                *(_QWORD *)(v82 + 40) = *(_QWORD *)(v118 + 40);
                *(_QWORD *)(v82 + 48) = *(_QWORD *)(v118 + 32);
LABEL_392:
                if ( v178 < v181 )
                {
                  *(_DWORD *)&v154[3] = -2147483643;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                v126 = v171;
                if ( v171 && v118 != *(_QWORD *)(v227 + 168) + 128LL && *(_DWORD *)v180 == *((_DWORD *)Entry + 44) )
                {
                  ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v126 + 28));
                  ExReleasePushLockEx(a3 + 656, 0LL);
                  NtfsReleaseFcbEx((__int64)a1, v171, 0);
                  v171 = 0LL;
                  v7 = (unsigned __int16 *)ListEntry;
                }
                v127 = v166;
                *(_DWORD *)&v183[v191] = v166 - v191;
                v148 = 0;
                *(_QWORD *)(v225 + 56) = v211 + ((*(_QWORD *)(v225 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v165;
                if ( *(int *)&v154[3] < 0 )
                {
                  v42 = v227;
                  goto LABEL_411;
                }
                v191 = v127;
                v51 = ((v114 + v165 + 7) & 0xFFFFFFF8) + v127;
                v166 = v51;
                break;
            }
          }
        }
        else
        {
          if ( LOBYTE(v154[0]) )
          {
            if ( !*(_QWORD *)(v225 + 56) )
              NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 853542LL);
            *(_DWORD *)&v154[3] = 0;
            v7 = (unsigned __int16 *)ListEntry;
            goto LABEL_411;
          }
LABEL_244:
          v51 = v166;
        }
      }
      if ( v51 )
      {
LABEL_215:
        *(_DWORD *)&v154[3] = 0;
        v42 = v227;
      }
      else if ( v153 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853455LL);
        *(_DWORD *)&v154[3] = -1073741809;
        v7 = (unsigned __int16 *)ListEntry;
        v42 = v227;
      }
      else
      {
        *(_DWORD *)&v154[3] = -2147483642;
        v7 = (unsigned __int16 *)ListEntry;
        v42 = v227;
      }
LABEL_411:
      v128 = (_DWORD *)*((_QWORD *)a1 + 17);
      if ( a1 != v128 && *((_BYTE *)a1 + 28) == 3 )
        v128 = a1;
      v129 = v128[5];
      if ( v129 < 0 )
        NtfsRaiseStatusInternal((__int64)a1, v129, 0, 0, 0LL);
      if ( *(int *)&v154[3] < 0 && v128[6] )
        NtfsRaiseStatusInternal((__int64)a1, *(int *)&v154[3], 0, 0, 0LL);
      if ( a1[62] || a1[63] )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v130 = v128[5];
        if ( v130 < 0 )
          NtfsRaiseStatusInternal((__int64)a1, v130, 0, 0, 0LL);
      }
      if ( *(int *)&v154[3] >= 0
        || *(_DWORD *)&v154[3] == -1073741809
        || (unsigned int)(*(_DWORD *)&v154[3] + 2147483643) <= 1 )
      {
        v131 = *(_QWORD *)(v42 + 168);
        v132 = *(_QWORD *)(v184 + 48);
        v199 = 0LL;
        v16 = *(unsigned __int16 *)(*(_QWORD *)(v131 + 104) + 4LL);
        if ( Entry
          && (*((_DWORD *)Entry + 1) & 0x40) == 0
          && ((dword_1C0095154 & 1) == 0 || (v16 & 6) != 0 || (*(_DWORD *)(v131 + 4) & 0x10) != 0) )
        {
          v133 = MEMORY[0xFFFFF78000000014];
          v199 = MEMORY[0xFFFFF78000000014];
          v134 = *(_WORD *)(*(_QWORD *)(v131 + 104) + 4LL);
          if ( (v134 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v131 + 104) + 4LL), 0xFFF8u);
            v133 = v199;
            if ( (v134 & 2) != 0 )
              *(_QWORD *)(v131 + 136) = v199;
            if ( (v134 & 4) != 0 )
              *(_QWORD *)(v131 + 144) = v133;
            if ( (v134 & 1) != 0
              && ((dword_1C0095154 & 1) == 0 || (v134 & 6) != 0 || (*(_DWORD *)(v131 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v131 + 192) = v133;
            }
          }
          if ( (v16 & 1) == 0 )
            *(_QWORD *)(v131 + 192) = v133;
          v7 = (unsigned __int16 *)ListEntry;
        }
        else
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v131, 0LL);
        }
        *(_DWORD *)(v132 + 80) |= 0x80000u;
      }
      if ( v151 )
        NtfsReleaseVcb((__int64)a1, a3);
      if ( v7 )
      {
        NtfsCleanupIndexContext(a1, v7);
        ++dword_1C00AE05C;
        if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C00AE050 )
        {
          ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, (PSLIST_ENTRY)v7);
        }
        else
        {
          ++dword_1C00AE060;
          ((void (__fastcall *)(unsigned __int16 *))qword_1C00AE078)(v7);
        }
      }
      v135 = v171;
      if ( v171 )
      {
        ExAcquirePushLockSharedEx(a3 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v135 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        NtfsReleaseFcbEx((__int64)a1, v171, 0);
      }
      if ( HIBYTE(v154[2]) )
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v227 + 168), 0);
      v136 = *((_QWORD *)Entry + 17);
      if ( v136 )
      {
        if ( (*(_BYTE *)(v136 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
          *(_WORD *)(v136 + 330) &= ~1u;
        }
        if ( *(_QWORD *)(v136 + 352) )
        {
          ExAcquirePushLockSharedEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v136 + 352) + 28LL));
          ExReleasePushLockEx(*((_QWORD *)a1 + 12) + 656LL, 0LL);
          v137 = *(_QWORD *)(v136 + 352);
          if ( *(_WORD *)v137 == 1794 )
            v138 = (struct _ERESOURCE *)(*(_QWORD *)(v137 + 104) + 64LL);
          else
            v138 = *(struct _ERESOURCE **)(v137 + 8);
          ExReleaseResourceLite(v138);
          *(_QWORD *)(v136 + 352) = 0LL;
        }
        for ( m = 0; m < *(unsigned __int16 *)(v136 + 328); ++m )
        {
          v140 = (unsigned __int64)m << 6;
          v141 = *(void **)(v140 + *(_QWORD *)(v136 + 96));
          if ( v141 )
          {
            CcUnpinData(v141);
            *(_QWORD *)(v140 + *(_QWORD *)(v136 + 96)) = 0LL;
          }
        }
        v142 = *(void **)(v136 + 16);
        if ( v142 )
        {
          CcUnpinData(v142);
          *(_QWORD *)(v136 + 16) = 0LL;
        }
        v143 = *(void **)(v136 + 40);
        if ( v143 )
        {
          CcUnpinData(v143);
          *(_QWORD *)(v136 + 40) = 0LL;
        }
        v144 = *(void **)(v136 + 72);
        if ( v144 )
          CcUnpinData(v144);
        *(_OWORD *)v136 = 0LL;
        *(_OWORD *)(v136 + 16) = 0LL;
        *(_OWORD *)(v136 + 32) = 0LL;
        *(_OWORD *)(v136 + 48) = 0LL;
        *(_OWORD *)(v136 + 64) = 0LL;
        *(_QWORD *)(v136 + 80) = 0LL;
      }
      if ( v160 )
        TxfDereferenceForDefaultReader((__int64)Entry);
      if ( v157 )
        NtfsReleaseIndexCcb(v227, Entry);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Entry != a5 )
        DeallocateLocalIndexCcb(Entry);
      v14 = *(_DWORD *)&v154[3];
      if ( NtfsStatusDebugFlags )
      {
        v145 = *(int *)&v154[3] < 0;
        if ( *(_DWORD *)&v154[3] )
        {
          if ( *(_DWORD *)&v154[3] != 294
            && (unsigned int)(*(_DWORD *)&v154[3] - 298) > 1
            && *(_DWORD *)&v154[3] < 0xFFFFFFED
            && *(_DWORD *)&v154[3] != -1073741802
            && (unsigned int)(*(_DWORD *)&v154[3] + 2147483643) > 1
            && *(_DWORD *)&v154[3] != 259
            && *(_DWORD *)&v154[3] != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, *(unsigned int *)&v154[3], 854443LL);
          }
          goto LABEL_492;
        }
      }
      else
      {
LABEL_492:
        v145 = v14 < 0;
      }
      LOBYTE(v6) = !v145;
      LOBYTE(v16) = v212 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v225, v14, v16, v6);
      return (unsigned int)v14;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852754LL);
      *(_DWORD *)&v154[3] = -1073741821;
      goto LABEL_410;
  }
}
