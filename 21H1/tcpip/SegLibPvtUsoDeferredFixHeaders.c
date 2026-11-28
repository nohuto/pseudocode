/*
 * XREFs of SegLibPvtUsoDeferredFixHeaders @ 0x1C01BF5DC
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BE870 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149FC8 (ExAllocateFromNPagedLookasideList.c)
 *     RtlUShortAdd @ 0x1C01B10C0 (RtlUShortAdd.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BADE4 (BLFlushBatchOpContextEx.c)
 */

NTSTATUS __fastcall SegLibPvtUsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  __int16 v6; // r15
  __int64 v7; // rdi
  int v8; // ebp
  __int64 v10; // rsi
  unsigned __int16 *v12; // r14
  unsigned __int16 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // eax
  _DWORD *v20; // r8
  unsigned int v21; // esi
  _DWORD *v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  volatile signed __int32 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  USHORT v41; // dx
  __int16 v42; // r12
  NTSTATUS result; // eax
  int v44; // ecx
  unsigned __int8 v45; // r9
  int v46; // esi
  unsigned int v47; // r15d
  unsigned int v48; // ecx
  _WORD *v49; // r14
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned int v55; // eax
  _DWORD *v56; // r8
  unsigned int v57; // ebp
  _DWORD *v58; // rax
  int v59; // ecx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r9
  volatile signed __int32 *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r9
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  unsigned int v76; // eax
  _WORD *v77; // r14
  __int16 v78; // bp
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // rdx
  unsigned int v84; // eax
  _DWORD *v85; // r8
  unsigned int v86; // esi
  _DWORD *v87; // rax
  int v88; // ecx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r9
  volatile signed __int32 *v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // r9
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  unsigned int v105; // eax
  __int16 v106; // r12
  __int16 v107; // r12
  _WORD *v108; // r14
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // rcx
  __int64 v113; // rdx
  unsigned int v114; // eax
  _DWORD *v115; // r8
  unsigned int v116; // esi
  _DWORD *v117; // rax
  int v118; // ecx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // r9
  volatile signed __int32 *v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r9
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  unsigned int v134; // eax
  unsigned __int16 v135; // r12
  unsigned __int16 *v136; // r14
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // rcx
  __int64 v141; // rdx
  unsigned int v142; // eax
  _DWORD *v143; // r8
  unsigned int v144; // esi
  _DWORD *v145; // rax
  int v146; // ecx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // r9
  volatile signed __int32 *v152; // rcx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r9
  __int64 v156; // rax
  __int64 v157; // rdx
  __int64 v158; // r9
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rdx
  unsigned int v163; // eax
  unsigned int v164; // esi
  __int64 v165; // rax
  __int64 v166; // rcx
  __int64 v167; // r8
  __int64 v168; // rcx
  __int64 v169; // rdx
  unsigned int v170; // eax
  _DWORD *v171; // r8
  unsigned int v172; // ebp
  _DWORD *v173; // rax
  int v174; // ecx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rax
  __int64 v178; // rdx
  __int64 v179; // r9
  volatile signed __int32 *v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // r9
  __int64 v184; // rax
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // rdx
  NTSTATUS v188; // [rsp+20h] [rbp-48h]
  unsigned __int16 v189; // [rsp+24h] [rbp-44h]
  USHORT pusResult; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(_WORD *)(a2 + 18);
  v7 = 0LL;
  v8 = a5;
  pusResult = 0;
  v10 = a2;
  v189 = -13108;
  if ( (*(_BYTE *)(a2 + 23) & 1) == 0 )
  {
    v12 = a3 + 2;
    v13 = __ROR2__(a5 + *(_WORD *)(a2 + 20), 8);
    v189 = v13;
    if ( !a1 )
    {
LABEL_37:
      *v12 = v13;
      goto LABEL_38;
    }
    v14 = *(_QWORD *)(a1 + 80);
    v15 = v14;
    if ( *(_BYTE *)(v14 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v16 = *(unsigned int *)(a1 + 12);
      v17 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v16 != -1 )
      {
        v18 = *(_QWORD *)(v14 + 24);
        if ( v18 )
          v17 = v18 + 20 * v16;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v17 + 16), 1u);
      v15 = *(_QWORD *)(a1 + 80);
    }
    v19 = *(_DWORD *)(v15 + 4);
    if ( !v19 )
    {
      if ( *(_DWORD *)(a1 + 20) )
        BLFlushBatchOpContextEx(a1, 1, 0LL);
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || a1 && (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v12 = v13;
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    v20 = *(_DWORD **)(a1 + 32);
    v21 = v20[2];
    if ( v21 >= v20[3] )
    {
      v21 = 0;
      if ( *(_DWORD *)(a1 + 16) < v19
        && (v22 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v15 + 64)), (v20 = v22) != 0LL) )
      {
        *(_QWORD *)v22 = 0LL;
        v22[2] = 0;
        v23 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
        *((_QWORD *)v22 + 2) = v22 + 6;
        v22[3] = v23;
        **(_QWORD **)(a1 + 32) = v22;
        v24 = *(_QWORD *)(a1 + 80);
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v22;
        if ( *(_BYTE *)(v24 + 1) == 1 )
        {
          v25 = *(unsigned int *)(a1 + 12);
          v26 = 0LL;
          if ( (_DWORD)v25 != -1 )
          {
            v27 = *(_QWORD *)(v24 + 24);
            if ( v27 )
              v26 = v27 + 20 * v25;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 1u);
          v28 = *(unsigned int *)(a1 + 12);
          v29 = 0LL;
          if ( (_DWORD)v28 != -1 )
          {
            v30 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v30 )
              v29 = (volatile signed __int32 *)(v30 + 20 * v28);
          }
          _InterlockedAdd(v29, 1u);
        }
      }
      else
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
        v20 = (_DWORD *)(a1 + 56);
      }
    }
    ++*(_DWORD *)(a1 + 20);
    ++v20[2];
    v31 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v31 + 1) == 1 )
    {
      v32 = *(unsigned int *)(a1 + 12);
      v33 = 0LL;
      if ( (_DWORD)v32 != -1 )
      {
        v34 = *(_QWORD *)(v31 + 24);
        if ( v34 )
          v33 = v34 + 20 * v32;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v33 + 14), 1u);
      v35 = *(unsigned int *)(a1 + 12);
      v36 = 0LL;
      if ( (_DWORD)v35 != -1 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
        if ( v37 )
          v36 = v37 + 20 * v35;
      }
      _InterlockedAdd((volatile signed __int32 *)(v36 + 4), 1u);
    }
    v38 = *((_QWORD *)v20 + 2);
    v39 = 3LL * v21;
    v40 = *(_DWORD *)(v38 + 24LL * v21 + 16);
    v10 = a2;
    *(_QWORD *)(v38 + 8 * v39) = v12;
    *(_DWORD *)(v38 + 8 * v39 + 16) = v40 & 0xFFFFFFF0 | 2;
    *(_WORD *)(v38 + 8 * v39 + 8) = v13;
  }
LABEL_38:
  if ( (*(_BYTE *)(v10 + 23) & 4) != 0 )
    return 0;
  if ( v8 == *(_DWORD *)(v10 + 8) )
    v41 = *(_WORD *)(v10 + 4) - a6;
  else
    v41 = *(_WORD *)v10;
  v42 = v6 + v41;
  result = RtlUShortAdd(8u, v41, &pusResult);
  v188 = result;
  if ( result >= 0 )
  {
    v46 = *(unsigned __int16 *)(v10 + 12);
    v47 = v44 - 7;
    if ( v46 )
    {
      v48 = (unsigned __int16)__ROR2__(pusResult, 8) + v46;
      v46 = (unsigned __int16)v48 + HIWORD(v48);
      if ( !v46 )
        LOWORD(v46) = -1;
    }
    else if ( (v45 & (unsigned __int8)v47) != 0 )
    {
      return -1071448043;
    }
    v49 = (_WORD *)(a4 + 6);
    if ( a1 )
    {
      v50 = *(_QWORD *)(a1 + 80);
      v51 = v50;
      if ( *(_BYTE *)(v50 + 1) == (_BYTE)v47 && !*(_BYTE *)(a1 + 4) )
      {
        v52 = *(unsigned int *)(a1 + 12);
        v53 = 0LL;
        *(_BYTE *)(a1 + 4) = v47;
        if ( (_DWORD)v52 != -1 )
        {
          v54 = *(_QWORD *)(v50 + 24);
          if ( v54 )
            v53 = v54 + 20 * v52;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v53 + 16), v47);
        v51 = *(_QWORD *)(a1 + 80);
      }
      v55 = *(_DWORD *)(v51 + 4);
      if ( v55 )
      {
        v56 = *(_DWORD **)(a1 + 32);
        v57 = v56[2];
        if ( v57 >= v56[3] )
        {
          v57 = 0;
          if ( *(_DWORD *)(a1 + 16) < v55
            && (v58 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v51 + 64)), (v56 = v58) != 0LL) )
          {
            *(_QWORD *)v58 = 0LL;
            v58[2] = 0;
            v59 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
            *((_QWORD *)v58 + 2) = v58 + 6;
            v58[3] = v59;
            **(_QWORD **)(a1 + 32) = v58;
            v60 = *(_QWORD *)(a1 + 80);
            *(_DWORD *)(a1 + 16) += v47;
            *(_QWORD *)(a1 + 32) = v58;
            if ( *(_BYTE *)(v60 + 1) == (_BYTE)v47 )
            {
              v61 = *(unsigned int *)(a1 + 12);
              v62 = 0LL;
              if ( (_DWORD)v61 != -1 )
              {
                v63 = *(_QWORD *)(v60 + 24);
                if ( v63 )
                  v62 = v63 + 20 * v61;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v62 + 12), v47);
              v64 = *(unsigned int *)(a1 + 12);
              v65 = 0LL;
              if ( (_DWORD)v64 != -1 )
              {
                v66 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v66 )
                  v65 = (volatile signed __int32 *)(v66 + 20 * v64);
              }
              _InterlockedAdd(v65, v47);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, v47, 0LL);
            v56 = (_DWORD *)(a1 + 56);
          }
        }
        *(_DWORD *)(a1 + 20) += v47;
        v56[2] += v47;
        v67 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v67 + 1) == (_BYTE)v47 )
        {
          v68 = *(unsigned int *)(a1 + 12);
          v69 = 0LL;
          if ( (_DWORD)v68 != -1 )
          {
            v70 = *(_QWORD *)(v67 + 24);
            if ( v70 )
              v69 = v70 + 20 * v68;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v69 + 14), v47);
          v71 = *(unsigned int *)(a1 + 12);
          v72 = 0LL;
          if ( (_DWORD)v71 != -1 )
          {
            v73 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v73 )
              v72 = v73 + 20 * v71;
          }
          _InterlockedAdd((volatile signed __int32 *)(v72 + 4), v47);
        }
        v74 = *((_QWORD *)v56 + 2);
        v75 = 3LL * v57;
        v76 = *(_DWORD *)(v74 + 24LL * v57 + 16) & 0xFFFFFFF2;
        *(_QWORD *)(v74 + 8 * v75) = v49;
        *(_WORD *)(v74 + 8 * v75 + 8) = v46;
        *(_DWORD *)(v74 + 8 * v75 + 16) = v76 | 2;
LABEL_83:
        v77 = (_WORD *)(a4 + 4);
        v78 = __ROR2__(pusResult, 8);
        if ( a1 )
        {
          v79 = *(_QWORD *)(a1 + 80);
          v80 = v79;
          if ( *(_BYTE *)(v79 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
          {
            v81 = *(unsigned int *)(a1 + 12);
            v82 = 0LL;
            *(_BYTE *)(a1 + 4) = 1;
            if ( (_DWORD)v81 != -1 )
            {
              v83 = *(_QWORD *)(v79 + 24);
              if ( v83 )
                v82 = v83 + 20 * v81;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v82 + 16), 1u);
            v80 = *(_QWORD *)(a1 + 80);
          }
          v84 = *(_DWORD *)(v80 + 4);
          if ( v84 )
          {
            v85 = *(_DWORD **)(a1 + 32);
            v86 = v85[2];
            if ( v86 >= v85[3] )
            {
              v86 = 0;
              if ( *(_DWORD *)(a1 + 16) < v84
                && (v87 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v80 + 64)), (v85 = v87) != 0LL) )
              {
                *(_QWORD *)v87 = 0LL;
                v87[2] = 0;
                v88 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                *((_QWORD *)v87 + 2) = v87 + 6;
                v87[3] = v88;
                **(_QWORD **)(a1 + 32) = v87;
                v89 = *(_QWORD *)(a1 + 80);
                ++*(_DWORD *)(a1 + 16);
                *(_QWORD *)(a1 + 32) = v87;
                if ( *(_BYTE *)(v89 + 1) == 1 )
                {
                  v90 = *(unsigned int *)(a1 + 12);
                  v91 = 0LL;
                  if ( (_DWORD)v90 != -1 )
                  {
                    v92 = *(_QWORD *)(v89 + 24);
                    if ( v92 )
                      v91 = v92 + 20 * v90;
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v91 + 12), 1u);
                  v93 = *(unsigned int *)(a1 + 12);
                  v94 = 0LL;
                  if ( (_DWORD)v93 != -1 )
                  {
                    v95 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                    if ( v95 )
                      v94 = (volatile signed __int32 *)(v95 + 20 * v93);
                  }
                  _InterlockedAdd(v94, 1u);
                }
              }
              else
              {
                BLFlushBatchOpContextEx(a1, 1, 0LL);
                v85 = (_DWORD *)(a1 + 56);
              }
            }
            ++*(_DWORD *)(a1 + 20);
            ++v85[2];
            v96 = *(_QWORD *)(a1 + 80);
            if ( *(_BYTE *)(v96 + 1) == 1 )
            {
              v97 = *(unsigned int *)(a1 + 12);
              v98 = 0LL;
              if ( (_DWORD)v97 != -1 )
              {
                v99 = *(_QWORD *)(v96 + 24);
                if ( v99 )
                  v98 = v99 + 20 * v97;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v98 + 14), 1u);
              v100 = *(unsigned int *)(a1 + 12);
              v101 = 0LL;
              if ( (_DWORD)v100 != -1 )
              {
                v102 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v102 )
                  v101 = v102 + 20 * v100;
              }
              _InterlockedAdd((volatile signed __int32 *)(v101 + 4), 1u);
            }
            v103 = *((_QWORD *)v85 + 2);
            v104 = 3LL * v86;
            v105 = *(_DWORD *)(v103 + 24LL * v86 + 16) & 0xFFFFFFF2;
            *(_QWORD *)(v103 + 8 * v104) = v77;
            *(_WORD *)(v103 + 8 * v104 + 8) = v78;
            *(_DWORD *)(v103 + 8 * v104 + 16) = v105 | 2;
LABEL_118:
            v106 = v42 - *(unsigned __int8 *)(a2 + 22);
            if ( (*(_BYTE *)(a2 + 23) & 1) != 0 )
            {
              v107 = __ROR2__(v106 - 40, 8);
              v108 = a3 + 2;
              if ( !a1 )
                goto LABEL_156;
              v109 = *(_QWORD *)(a1 + 80);
              v110 = v109;
              if ( *(_BYTE *)(v109 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
              {
                v111 = *(unsigned int *)(a1 + 12);
                v112 = 0LL;
                *(_BYTE *)(a1 + 4) = 1;
                if ( (_DWORD)v111 != -1 )
                {
                  v113 = *(_QWORD *)(v109 + 24);
                  if ( v113 )
                    v112 = v113 + 20 * v111;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v112 + 16), 1u);
                v110 = *(_QWORD *)(a1 + 80);
              }
              v114 = *(_DWORD *)(v110 + 4);
              if ( !v114 )
              {
                if ( *(_DWORD *)(a1 + 20) )
                  BLFlushBatchOpContextEx(a1, 1, 0LL);
                if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
                {
                  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                  *v108 = v107;
LABEL_132:
                  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
                  return v188;
                }
LABEL_156:
                *v108 = v107;
                return v188;
              }
              v115 = *(_DWORD **)(a1 + 32);
              v116 = v115[2];
              if ( v116 >= v115[3] )
              {
                v116 = 0;
                if ( *(_DWORD *)(a1 + 16) < v114
                  && (v117 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v110 + 64)), (v115 = v117) != 0LL) )
                {
                  *(_QWORD *)v117 = 0LL;
                  v117[2] = 0;
                  v118 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                  *((_QWORD *)v117 + 2) = v117 + 6;
                  v117[3] = v118;
                  **(_QWORD **)(a1 + 32) = v117;
                  v119 = *(_QWORD *)(a1 + 80);
                  ++*(_DWORD *)(a1 + 16);
                  *(_QWORD *)(a1 + 32) = v117;
                  if ( *(_BYTE *)(v119 + 1) == 1 )
                  {
                    v120 = *(unsigned int *)(a1 + 12);
                    v121 = 0LL;
                    if ( (_DWORD)v120 != -1 )
                    {
                      v122 = *(_QWORD *)(v119 + 24);
                      if ( v122 )
                        v121 = v122 + 20 * v120;
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v121 + 12), 1u);
                    v123 = *(unsigned int *)(a1 + 12);
                    v124 = 0LL;
                    if ( (_DWORD)v123 != -1 )
                    {
                      v125 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                      if ( v125 )
                        v124 = (volatile signed __int32 *)(v125 + 20 * v123);
                    }
                    _InterlockedAdd(v124, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx(a1, 1, 0LL);
                  v115 = (_DWORD *)(a1 + 56);
                }
              }
              ++*(_DWORD *)(a1 + 20);
              ++v115[2];
              v126 = *(_QWORD *)(a1 + 80);
              if ( *(_BYTE *)(v126 + 1) == 1 )
              {
                v127 = *(unsigned int *)(a1 + 12);
                v128 = 0LL;
                if ( (_DWORD)v127 != -1 )
                {
                  v129 = *(_QWORD *)(v126 + 24);
                  if ( v129 )
                    v128 = v129 + 20 * v127;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v128 + 14), 1u);
                v130 = *(unsigned int *)(a1 + 12);
                if ( (_DWORD)v130 != -1 )
                {
                  v131 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v131 )
                    v7 = v131 + 20 * v130;
                }
                _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
              }
              v132 = *((_QWORD *)v115 + 2);
              v133 = 3LL * v116;
              *(_WORD *)(v132 + 24LL * v116 + 8) = v107;
LABEL_154:
              v134 = *(_DWORD *)(v132 + 8 * v133 + 16) & 0xFFFFFFF2;
              *(_QWORD *)(v132 + 8 * v133) = v108;
              *(_DWORD *)(v132 + 8 * v133 + 16) = v134 | 2;
              return v188;
            }
            v135 = __ROR2__(v106, 8);
            v136 = a3 + 1;
            if ( a1 )
            {
              v137 = *(_QWORD *)(a1 + 80);
              v138 = v137;
              if ( *(_BYTE *)(v137 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
              {
                v139 = *(unsigned int *)(a1 + 12);
                v140 = 0LL;
                *(_BYTE *)(a1 + 4) = 1;
                if ( (_DWORD)v139 != -1 )
                {
                  v141 = *(_QWORD *)(v137 + 24);
                  if ( v141 )
                    v140 = v141 + 20 * v139;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v140 + 16), 1u);
                v138 = *(_QWORD *)(a1 + 80);
              }
              v142 = *(_DWORD *)(v138 + 4);
              if ( v142 )
              {
                v143 = *(_DWORD **)(a1 + 32);
                v144 = v143[2];
                if ( v144 >= v143[3] )
                {
                  v144 = 0;
                  if ( *(_DWORD *)(a1 + 16) < v142
                    && (v145 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v138 + 64)),
                        (v143 = v145) != 0LL) )
                  {
                    *(_QWORD *)v145 = 0LL;
                    v145[2] = 0;
                    v146 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                    *((_QWORD *)v145 + 2) = v145 + 6;
                    v145[3] = v146;
                    **(_QWORD **)(a1 + 32) = v145;
                    v147 = *(_QWORD *)(a1 + 80);
                    ++*(_DWORD *)(a1 + 16);
                    *(_QWORD *)(a1 + 32) = v145;
                    if ( *(_BYTE *)(v147 + 1) == 1 )
                    {
                      v148 = *(unsigned int *)(a1 + 12);
                      v149 = 0LL;
                      if ( (_DWORD)v148 != -1 )
                      {
                        v150 = *(_QWORD *)(v147 + 24);
                        if ( v150 )
                          v149 = v150 + 20 * v148;
                      }
                      _InterlockedAdd16((volatile signed __int16 *)(v149 + 12), 1u);
                      v151 = *(unsigned int *)(a1 + 12);
                      v152 = 0LL;
                      if ( (_DWORD)v151 != -1 )
                      {
                        v153 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                        if ( v153 )
                          v152 = (volatile signed __int32 *)(v153 + 20 * v151);
                      }
                      _InterlockedAdd(v152, 1u);
                    }
                  }
                  else
                  {
                    BLFlushBatchOpContextEx(a1, 1, 0LL);
                    v143 = (_DWORD *)(a1 + 56);
                  }
                }
                ++*(_DWORD *)(a1 + 20);
                ++v143[2];
                v154 = *(_QWORD *)(a1 + 80);
                if ( *(_BYTE *)(v154 + 1) == 1 )
                {
                  v155 = *(unsigned int *)(a1 + 12);
                  v156 = 0LL;
                  if ( (_DWORD)v155 != -1 )
                  {
                    v157 = *(_QWORD *)(v154 + 24);
                    if ( v157 )
                      v156 = v157 + 20 * v155;
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v156 + 14), 1u);
                  v158 = *(unsigned int *)(a1 + 12);
                  v159 = 0LL;
                  if ( (_DWORD)v158 != -1 )
                  {
                    v160 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                    if ( v160 )
                      v159 = v160 + 20 * v158;
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v159 + 4), 1u);
                }
                v161 = *((_QWORD *)v143 + 2);
                v162 = 3LL * v144;
                v163 = *(_DWORD *)(v161 + 24LL * v144 + 16) & 0xFFFFFFF2;
                *(_QWORD *)(v161 + 8 * v162) = v136;
                *(_WORD *)(v161 + 8 * v162 + 8) = v135;
                *(_DWORD *)(v161 + 8 * v162 + 16) = v163 | 2;
LABEL_192:
                v108 = a3 + 5;
                v164 = ~((v135
                        + v189
                        + (unsigned int)*(unsigned __int16 *)(a2 + 14)
                        + __ROL4__(v135 + v189 + *(unsigned __int16 *)(a2 + 14), 16)) >> 16);
                if ( a1 )
                {
                  v165 = *(_QWORD *)(a1 + 80);
                  v166 = v165;
                  if ( *(_BYTE *)(v165 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
                  {
                    v167 = *(unsigned int *)(a1 + 12);
                    v168 = 0LL;
                    *(_BYTE *)(a1 + 4) = 1;
                    if ( (_DWORD)v167 != -1 )
                    {
                      v169 = *(_QWORD *)(v165 + 24);
                      if ( v169 )
                        v168 = v169 + 20 * v167;
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v168 + 16), 1u);
                    v166 = *(_QWORD *)(a1 + 80);
                  }
                  v170 = *(_DWORD *)(v166 + 4);
                  if ( v170 )
                  {
                    v171 = *(_DWORD **)(a1 + 32);
                    v172 = v171[2];
                    if ( v172 >= v171[3] )
                    {
                      v172 = 0;
                      if ( *(_DWORD *)(a1 + 16) < v170
                        && (v173 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v166 + 64)),
                            (v171 = v173) != 0LL) )
                      {
                        *(_QWORD *)v173 = 0LL;
                        v173[2] = 0;
                        v174 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                        *((_QWORD *)v173 + 2) = v173 + 6;
                        v173[3] = v174;
                        **(_QWORD **)(a1 + 32) = v173;
                        v175 = *(_QWORD *)(a1 + 80);
                        ++*(_DWORD *)(a1 + 16);
                        *(_QWORD *)(a1 + 32) = v173;
                        if ( *(_BYTE *)(v175 + 1) == 1 )
                        {
                          v176 = *(unsigned int *)(a1 + 12);
                          v177 = 0LL;
                          if ( (_DWORD)v176 != -1 )
                          {
                            v178 = *(_QWORD *)(v175 + 24);
                            if ( v178 )
                              v177 = v178 + 20 * v176;
                          }
                          _InterlockedAdd16((volatile signed __int16 *)(v177 + 12), 1u);
                          v179 = *(unsigned int *)(a1 + 12);
                          v180 = 0LL;
                          if ( (_DWORD)v179 != -1 )
                          {
                            v181 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                            if ( v181 )
                              v180 = (volatile signed __int32 *)(v181 + 20 * v179);
                          }
                          _InterlockedAdd(v180, 1u);
                        }
                      }
                      else
                      {
                        BLFlushBatchOpContextEx(a1, 1, 0LL);
                        v171 = (_DWORD *)(a1 + 56);
                      }
                    }
                    ++*(_DWORD *)(a1 + 20);
                    ++v171[2];
                    v182 = *(_QWORD *)(a1 + 80);
                    if ( *(_BYTE *)(v182 + 1) == 1 )
                    {
                      v183 = *(unsigned int *)(a1 + 12);
                      v184 = 0LL;
                      if ( (_DWORD)v183 != -1 )
                      {
                        v185 = *(_QWORD *)(v182 + 24);
                        if ( v185 )
                          v184 = v185 + 20 * v183;
                      }
                      _InterlockedAdd16((volatile signed __int16 *)(v184 + 14), 1u);
                      v186 = *(unsigned int *)(a1 + 12);
                      if ( (_DWORD)v186 != -1 )
                      {
                        v187 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                        if ( v187 )
                          v7 = v187 + 20 * v186;
                      }
                      _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
                    }
                    v132 = *((_QWORD *)v171 + 2);
                    v133 = 3LL * v172;
                    *(_WORD *)(v132 + 24LL * v172 + 8) = v164;
                    goto LABEL_154;
                  }
                  if ( *(_DWORD *)(a1 + 20) )
                    BLFlushBatchOpContextEx(a1, 1, 0LL);
                  if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
                  {
                    (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                    *v108 = v164;
                    goto LABEL_132;
                  }
                }
                *v108 = v164;
                return v188;
              }
              if ( *(_DWORD *)(a1 + 20) )
                BLFlushBatchOpContextEx(a1, 1, 0LL);
              if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
              {
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                *v136 = v135;
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
                goto LABEL_192;
              }
            }
            *v136 = v135;
            goto LABEL_192;
          }
          if ( *(_DWORD *)(a1 + 20) )
            BLFlushBatchOpContextEx(a1, 1, 0LL);
          if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
          {
            (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
            *v77 = v78;
            (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
            goto LABEL_118;
          }
        }
        *v77 = v78;
        goto LABEL_118;
      }
      if ( *(_DWORD *)(a1 + 20) )
        BLFlushBatchOpContextEx(a1, v47, 0LL);
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v49 = v46;
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_83;
      }
    }
    *v49 = v46;
    goto LABEL_83;
  }
  return result;
}
