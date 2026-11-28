/*
 * XREFs of LfsFindLastLsn @ 0x1C01B86B4
 * Callers:
 *     LfsRestartLogFile @ 0x1C0198A18 (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     LfsFlushLogPages @ 0x1C0186E6C (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C0199F78 (LfsPinOrMapData.c)
 *     LfsCheckSubsequentLogPage @ 0x1C01AC1CC (LfsCheckSubsequentLogPage.c)
 *     LfsNextLogPageOffset @ 0x1C01BA2B4 (LfsNextLogPageOffset.c)
 *     LfsIsLastRecordRestart @ 0x1C01BA2E4 (LfsIsLastRecordRestart.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx
  LARGE_INTEGER v7; // r9
  unsigned __int64 v8; // rdx
  signed __int64 v9; // r14
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // rdx
  int v14; // eax
  bool v15; // cc
  LARGE_INTEGER v16; // rdx
  PVOID v17; // rcx
  _DWORD *v18; // r10
  bool v19; // cc
  __int64 v20; // rcx
  PVOID v21; // rcx
  _QWORD *v22; // r9
  int v23; // edx
  unsigned int v24; // r11d
  __int64 v25; // r9
  __int64 v26; // rbx
  int v27; // ecx
  unsigned int v28; // edx
  unsigned __int64 v29; // rax
  __int64 QuadPart; // rdx
  unsigned int v31; // r9d
  __int64 v32; // r11
  unsigned int v33; // r11d
  LARGE_INTEGER v34; // r9
  int v35; // ecx
  unsigned int v36; // ecx
  int v37; // r11d
  size_t v38; // rdx
  LARGE_INTEGER v39; // rcx
  bool v40; // zf
  __int16 v41; // cx
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // dx
  _QWORD *v44; // rcx
  LARGE_INTEGER v45; // r10
  __int64 v46; // rax
  _QWORD *v47; // rax
  unsigned int v48; // r8d
  __int64 v49; // r11
  int v50; // ebx
  unsigned __int64 v51; // rdx
  __int64 v52; // rax
  int v53; // ecx
  unsigned __int64 v54; // rdx
  __int64 v55; // r14
  LARGE_INTEGER v56; // rdi
  char *v57; // rsi
  int v58; // edi
  __int64 v59; // r11
  int v60; // r10d
  char *v61; // rdi
  __int64 v62; // rcx
  unsigned __int64 v63; // r8
  bool v64; // zf
  unsigned int v65; // r9d
  unsigned __int64 v66; // rax
  int v67; // edi
  unsigned int v68; // r10d
  __int64 v69; // rcx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  LARGE_INTEGER v72; // rax
  __int64 v73; // rax
  _QWORD *v74; // rdi
  unsigned __int64 v75; // r9
  __int16 v76; // ax
  __int64 v77; // rcx
  unsigned int v78; // ecx
  unsigned int v79; // eax
  unsigned int v80; // edx
  unsigned int v81; // ecx
  _QWORD *v82; // rdx
  unsigned int v83; // r10d
  __int64 v84; // r8
  unsigned int v85; // eax
  unsigned int v86; // ecx
  unsigned int v87; // ecx
  LARGE_INTEGER v88; // rax
  char v89; // al
  unsigned __int16 v90; // cx
  unsigned __int16 v91; // dx
  int v92; // eax
  unsigned int v93; // r9d
  __int64 v94; // rdx
  int v95; // r11d
  char v96; // di
  int v97; // edi
  int v98; // edi
  int v99; // edi
  int v100; // edi
  int v101; // edi
  __int64 v102; // r14
  unsigned int v103; // r8d
  char *v104; // rdi
  int v105; // ecx
  LARGE_INTEGER v106; // rsi
  __int64 v107; // rdx
  __int64 v108; // rdi
  _DWORD *v109; // rdx
  LARGE_INTEGER v110; // r8
  __int64 v111; // [rsp+20h] [rbp-238h]
  __int64 v112; // [rsp+20h] [rbp-238h]
  char v113; // [rsp+50h] [rbp-208h]
  char v114; // [rsp+50h] [rbp-208h]
  char v115; // [rsp+51h] [rbp-207h]
  char IsLastRecordRestart; // [rsp+52h] [rbp-206h]
  unsigned int v117; // [rsp+58h] [rbp-200h]
  int v118; // [rsp+58h] [rbp-200h]
  unsigned int v119; // [rsp+60h] [rbp-1F8h]
  unsigned int v120; // [rsp+60h] [rbp-1F8h]
  int v121; // [rsp+64h] [rbp-1F4h]
  unsigned __int16 v122; // [rsp+64h] [rbp-1F4h]
  char v123; // [rsp+68h] [rbp-1F0h]
  unsigned __int16 v124; // [rsp+6Ch] [rbp-1ECh]
  unsigned __int16 v125; // [rsp+6Ch] [rbp-1ECh]
  char v126; // [rsp+70h] [rbp-1E8h]
  __int16 v127; // [rsp+70h] [rbp-1E8h]
  char v128; // [rsp+72h] [rbp-1E6h]
  unsigned __int16 v129; // [rsp+72h] [rbp-1E6h]
  _QWORD *v130; // [rsp+78h] [rbp-1E0h] BYREF
  _QWORD *v131; // [rsp+80h] [rbp-1D8h]
  void *v132; // [rsp+88h] [rbp-1D0h] BYREF
  char v133; // [rsp+90h] [rbp-1C8h]
  char v134; // [rsp+91h] [rbp-1C7h]
  void *Src; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v136; // [rsp+A0h] [rbp-1B8h]
  LARGE_INTEGER v137; // [rsp+A8h] [rbp-1B0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-1A8h] BYREF
  PVOID v139; // [rsp+B8h] [rbp-1A0h] BYREF
  int v140; // [rsp+C0h] [rbp-198h]
  int v141; // [rsp+C4h] [rbp-194h]
  PVOID v142; // [rsp+C8h] [rbp-190h] BYREF
  LARGE_INTEGER v143; // [rsp+D0h] [rbp-188h] BYREF
  __int64 v144; // [rsp+D8h] [rbp-180h]
  LARGE_INTEGER v145; // [rsp+E0h] [rbp-178h]
  unsigned int v146; // [rsp+E8h] [rbp-170h]
  size_t v147; // [rsp+F0h] [rbp-168h]
  _QWORD *v148; // [rsp+F8h] [rbp-160h]
  unsigned __int64 v149; // [rsp+100h] [rbp-158h]
  _QWORD *v150; // [rsp+108h] [rbp-150h]
  PVOID v151; // [rsp+110h] [rbp-148h] BYREF
  PVOID P; // [rsp+118h] [rbp-140h]
  LARGE_INTEGER v153; // [rsp+120h] [rbp-138h]
  unsigned __int64 v154; // [rsp+128h] [rbp-130h]
  PVOID v155; // [rsp+130h] [rbp-128h]
  __int64 v156; // [rsp+138h] [rbp-120h]
  PVOID v157; // [rsp+140h] [rbp-118h]
  unsigned __int64 v158; // [rsp+148h] [rbp-110h]
  __int64 v159; // [rsp+150h] [rbp-108h]
  int v160; // [rsp+158h] [rbp-100h]
  LARGE_INTEGER v161; // [rsp+160h] [rbp-F8h]
  LARGE_INTEGER v162; // [rsp+168h] [rbp-F0h]
  unsigned __int64 v163; // [rsp+170h] [rbp-E8h]
  _WORD *v164; // [rsp+178h] [rbp-E0h] BYREF
  __int64 v165; // [rsp+180h] [rbp-D8h]
  char *v166; // [rsp+188h] [rbp-D0h]
  unsigned __int64 v167; // [rsp+190h] [rbp-C8h]
  LARGE_INTEGER v168; // [rsp+198h] [rbp-C0h]
  LARGE_INTEGER v169; // [rsp+1A0h] [rbp-B8h]
  _DWORD *v170; // [rsp+1A8h] [rbp-B0h]
  _QWORD *v171; // [rsp+1B0h] [rbp-A8h]
  char *v172; // [rsp+1B8h] [rbp-A0h]
  LARGE_INTEGER v173; // [rsp+1C0h] [rbp-98h]
  signed __int64 v174; // [rsp+1C8h] [rbp-90h]
  LARGE_INTEGER v175; // [rsp+1D0h] [rbp-88h]
  unsigned __int64 v176; // [rsp+1D8h] [rbp-80h]
  __int64 v177; // [rsp+1E0h] [rbp-78h]
  LARGE_INTEGER v178; // [rsp+1E8h] [rbp-70h]
  __int64 v179; // [rsp+1F0h] [rbp-68h]
  LARGE_INTEGER v180; // [rsp+1F8h] [rbp-60h]
  unsigned __int64 v181; // [rsp+200h] [rbp-58h]
  unsigned __int64 v182; // [rsp+208h] [rbp-50h]
  unsigned __int64 v183; // [rsp+210h] [rbp-48h]
  char v184; // [rsp+260h] [rbp+8h] BYREF
  int *v185; // [rsp+268h] [rbp+10h]
  char v186; // [rsp+270h] [rbp+18h] BYREF
  __int64 v187; // [rsp+278h] [rbp+20h]

  v185 = a2;
  v2 = a2;
  v137.QuadPart = 0LL;
  IsLastRecordRestart = 0;
  v113 = 0;
  v186 = 0;
  v115 = 0;
  v119 = 0;
  v132 = 0LL;
  v142 = 0LL;
  v164 = 0LL;
  v151 = 0LL;
  v136 = 0LL;
  v4 = 0LL;
  v139 = 0LL;
  Src = 0LL;
  v145.QuadPart = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v130 = 0LL;
  v184 = 0;
  v126 = 0;
  v123 = 0;
  LOBYTE(v187) = 0;
  v128 = 0;
  v7.QuadPart = 0LL;
  v144 = 0LL;
  v153.QuadPart = 0LL;
  v8 = 0LL;
  v149 = 0LL;
  v167 = 0LL;
  v9 = 0LL;
  v117 = 0;
  v150 = 0LL;
  v159 = 0LL;
  v155 = 0LL;
  v148 = 0LL;
  v143.QuadPart = 0LL;
  v157 = 0LL;
  P = 0LL;
  v158 = 0LL;
  v10 = *(_QWORD *)(a1 + 280);
  v124 = 1;
  LOWORD(v121) = 1;
  v11 = *(_DWORD *)(a1 + 428);
  if ( (v11 & 0x10) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 280);
    v128 = 1;
  }
  else
  {
    v12 = LfsLi0;
  }
  if ( (v11 & 8) != 0 )
  {
    v13 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v162.QuadPart = *(_QWORD *)(a1 + 56) - v13;
      v169 = v162;
      v161.QuadPart = v162.QuadPart - v13;
      v168.QuadPart = v162.QuadPart - v13;
      v14 = 1;
      v141 = 1;
    }
    else
    {
      v161.QuadPart = (unsigned int)(2 * v13);
      v168 = v161;
      v162.QuadPart = (unsigned int)(18 * v13);
      v169 = v162;
      v14 = 16;
      v141 = 16;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v14 * v13), 0x7273664Cu);
    while ( 1 )
    {
      LOBYTE(v111) = 1;
      if ( (int)LfsPinOrMapData(a1, v162, *(_DWORD *)(a1 + 40), 1, v111, 1, &v184, (PVOID *)&v130, &Bcb, v185) < 0 )
        break;
      if ( v184 || *(_DWORD *)v130 != 1146241874 )
      {
        v17 = Bcb;
LABEL_19:
        CcUnpinData(v17);
        v130 = 0LL;
        Bcb = 0LL;
        goto LABEL_20;
      }
      v15 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) < 2 )
        v16 = (LARGE_INTEGER)v130[1];
      else
        v16.QuadPart = *((unsigned int *)v130 + 15);
      v145 = v16;
      v180 = v16;
      if ( !v15 )
      {
        v5 = v130[1];
        v181 = v5;
      }
LABEL_20:
      LOBYTE(v112) = 1;
      if ( (int)LfsPinOrMapData(a1, v161, *(_DWORD *)(a1 + 40), 1, v112, 1, &v184, &Src, &v139, v185) < 0 )
      {
        v21 = v139;
        if ( v139 )
        {
LABEL_29:
          CcUnpinData(v21);
          v18 = 0LL;
          Src = 0LL;
          v139 = 0LL;
        }
        else
        {
          v18 = Src;
        }
        v20 = v136;
        goto LABEL_33;
      }
      if ( v184 || (v18 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v21 = v139;
        goto LABEL_29;
      }
      v19 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) < 2 )
        v20 = *((_QWORD *)Src + 1);
      else
        v20 = *((unsigned int *)Src + 15);
      v136 = v20;
      v179 = v20;
      if ( !v19 )
      {
        v4 = *((_QWORD *)Src + 1);
        v182 = v4;
      }
LABEL_33:
      v22 = 0LL;
      v131 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( !v18 )
        {
          if ( v130 )
          {
            v33 = *(_DWORD *)(a1 + 40);
            v34.QuadPart = -v33 & (v5 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v35 = *(_DWORD *)(a1 + 124);
            v154 = v5 >> v35;
            if ( (v130[2] & 1) != 0 && (signed __int64)v5 <= v130[4] )
              v33 = *((unsigned __int16 *)v130 + 12);
            QuadPart = v145.QuadPart;
            v6 = ((v145.QuadPart + (unsigned __int64)v33) >> 3) + ((v154 + (v145.QuadPart < v34.QuadPart)) << v35);
            v174 = v6;
          }
          else
          {
            QuadPart = v145.QuadPart;
          }
          goto LABEL_56;
        }
        if ( v130 )
        {
          v23 = *(_DWORD *)(a1 + 120);
          v24 = *(_DWORD *)(a1 + 40);
          v25 = -v24;
          v26 = v25 & (v4 << v23 >> ((unsigned __int8)v23 - 3));
          v173.QuadPart = v25 & (v5 << v23 >> ((unsigned __int8)v23 - 3));
          v27 = *(_DWORD *)(a1 + 124);
          LODWORD(v147) = v27;
          v154 = v5 >> v27;
          if ( (v18[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v18 + 4) )
            v28 = *((unsigned __int16 *)v18 + 12);
          else
            v28 = v24;
          v29 = ((v136 + (unsigned __int64)v28) >> 3) + (((v4 >> v27) + (v136 < v26)) << v27);
          if ( (v130[2] & 1) != 0 && (signed __int64)v5 <= v130[4] )
            v24 = *((unsigned __int16 *)v130 + 12);
          QuadPart = v145.QuadPart;
          v6 = ((v145.QuadPart + (unsigned __int64)v24) >> 3) + ((v154 + (v145.QuadPart < v173.QuadPart)) << v147);
          v174 = v6;
          if ( (__int64)v29 > v6 )
            goto LABEL_49;
LABEL_56:
          v22 = v130;
          v29 = v6;
          v32 = QuadPart;
          v131 = v130;
        }
        else
        {
          v31 = *(_DWORD *)(a1 + 40);
          if ( (v18[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v18 + 4) )
            v31 = *((unsigned __int16 *)v18 + 12);
          v29 = ((v136 + (unsigned __int64)v31) >> 3)
              + (((v4 >> *(_DWORD *)(a1 + 124))
                + (v136 < (__int64)(-*(_DWORD *)(a1 + 40) & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                           - 3))))) << *(_DWORD *)(a1 + 124));
LABEL_49:
          v22 = v18;
          v131 = v18;
          v32 = v136;
        }
        v36 = v117;
        if ( !v22 )
          goto LABEL_87;
        if ( !v117 )
        {
          if ( *((_WORD *)v22 + 11) == (_WORD)v121 )
          {
            v167 = v29 >> *(_DWORD *)(a1 + 124);
            v183 = v167;
            v149 = v167;
            v163 = v167;
            v153.QuadPart = *((unsigned int *)v22 + 15);
            v175 = v153;
            v144 = v153.QuadPart;
            v147 = v153.QuadPart;
            v9 = v29;
            v176 = v29;
            memmove(P, v22, *(unsigned int *)(a1 + 40));
            v117 = 1;
            v140 = 1;
            v22 = v131;
            v124 = *((_WORD *)v131 + 10);
            if ( v124 > 1u )
            {
              v37 = v121;
              goto LABEL_62;
            }
            goto LABEL_77;
          }
          v36 = v117;
        }
        if ( v36 )
        {
          if ( v167 != v29 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_80;
          v38 = *(unsigned int *)(a1 + 40);
          v39.QuadPart = v38 + v153.QuadPart;
          v147 = v38 + v153.QuadPart;
          if ( v38 + v153.QuadPart != v32 || v9 >= (__int64)v29 )
            goto LABEL_80;
          v40 = (_WORD)v121 == v124;
          if ( (unsigned __int16)v121 >= v124 )
            goto LABEL_71;
          if ( *((_WORD *)v22 + 11) != (_WORD)v121 )
            goto LABEL_80;
          v40 = (_WORD)v121 == v124;
LABEL_71:
          if ( v40 )
          {
            v41 = *((_WORD *)v22 + 11);
            if ( v41 == (_WORD)v121 || v41 == 1 )
            {
              v39.QuadPart = v147;
              goto LABEL_75;
            }
LABEL_80:
            v22 = 0LL;
            v131 = 0LL;
          }
          else
          {
LABEL_75:
            v153 = v39;
            v175 = v39;
            v9 = v29;
            v176 = v29;
            memmove((char *)P + v117 * (unsigned int)v38, v22, v38);
            v140 = ++v117;
            v22 = v131;
            v42 = *((_WORD *)v131 + 10);
            v43 = *((_WORD *)v131 + 11);
            if ( v42 == v43 )
            {
              v121 = 1;
              v124 = 1;
            }
            else
            {
              v124 = *((_WORD *)v131 + 10);
              v37 = v43;
              v121 = v43;
              if ( v42 > 1u )
              {
LABEL_62:
                LOWORD(v37) = v37 + 1;
                v121 = v37;
              }
            }
LABEL_77:
            v18 = Src;
          }
        }
        if ( v22 )
        {
          if ( v150 )
          {
            CcUnpinData(v155);
            v18 = Src;
          }
          v150 = v18;
          v170 = v18;
          v155 = v139;
          v159 = v136;
          v177 = v136;
          Src = 0LL;
          v139 = 0LL;
          if ( v148 )
            CcUnpinData(v157);
          v44 = v130;
          v148 = v130;
          v171 = v130;
          v157 = Bcb;
          v45 = v145;
          v143 = v145;
          v178 = v145;
          v130 = 0LL;
          Bcb = 0LL;
          v46 = *(unsigned int *)(a1 + 40);
          v161.QuadPart += v46;
          v168 = v161;
          v162.QuadPart += v46;
          v169 = v162;
          v22 = v131;
        }
        else
        {
LABEL_87:
          if ( v18 )
          {
            CcUnpinData(v139);
            Src = 0LL;
            v139 = 0LL;
            v22 = v131;
          }
          if ( v130 )
          {
            CcUnpinData(Bcb);
            v130 = 0LL;
            Bcb = 0LL;
            v22 = v131;
          }
          v45 = v143;
          v44 = v148;
        }
        v47 = v150;
        v48 = v117;
        v49 = v159;
LABEL_93:
        v8 = v149;
        goto LABEL_94;
      }
      v48 = v117 + 1;
      v117 = v48;
      v140 = v48;
      v47 = v18;
      v150 = v18;
      v170 = v18;
      v155 = v139;
      v49 = v20;
      v159 = v20;
      v177 = v20;
      Src = 0LL;
      v139 = 0LL;
      v44 = v130;
      v148 = v130;
      v171 = v130;
      v157 = Bcb;
      v45 = v145;
      v143 = v145;
      v178 = v145;
      v130 = 0LL;
      Bcb = 0LL;
      if ( !v150 )
        goto LABEL_106;
      if ( v44 )
      {
        v51 = v47[4];
        v52 = v44[4];
        v53 = *(_DWORD *)(a1 + 124);
        if ( (__int64)v51 < v52 )
        {
          v144 = v145.QuadPart;
          v147 = v145.QuadPart;
          v51 = v52;
        }
        else
        {
          v144 = v136;
          v147 = v136;
        }
        v8 = v51 >> v53;
        v149 = v8;
        v163 = v8;
        v44 = v148;
        v47 = v150;
        goto LABEL_94;
      }
      if ( v47 )
      {
        v144 = v136;
        v147 = v136;
        v54 = v47[4];
      }
      else
      {
LABEL_106:
        if ( !v44 )
          goto LABEL_93;
        v144 = v145.QuadPart;
        v147 = v145.QuadPart;
        v54 = v44[4];
      }
      v8 = v54 >> *(_DWORD *)(a1 + 124);
      v149 = v8;
      v163 = v8;
      v44 = v148;
LABEL_94:
      if ( !v22 || v48 >= v141 )
      {
        Src = v47;
        v139 = v155;
        v136 = v49;
        v179 = v49;
        v170 = 0LL;
        v155 = 0LL;
        v130 = v44;
        Bcb = v157;
        v145 = v45;
        v180 = v45;
        v171 = 0LL;
        v157 = 0LL;
        v131 = 0LL;
        v50 = 1;
        v2 = v185;
        v7.QuadPart = v144;
        goto LABEL_109;
      }
    }
    v17 = Bcb;
    if ( !Bcb )
      goto LABEL_20;
    goto LABEL_19;
  }
  v50 = 1;
LABEL_109:
  v55 = *(_QWORD *)(a1 + 104);
  if ( v55 == v8 )
  {
    v56 = v7;
    if ( *(_QWORD *)(a1 + 64) < v7.QuadPart )
      v56 = *(LARGE_INTEGER *)(a1 + 64);
    v143 = v56;
  }
  else
  {
    v56 = *(LARGE_INTEGER *)(a1 + 64);
    v143 = v56;
  }
  if ( v56.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v156 = v55;
  }
  else
  {
    v156 = ++v55;
    v115 = 1;
    v133 = 1;
  }
  v125 = 1;
  v122 = 1;
  while ( 1 )
  {
    v57 = 0LL;
    v131 = 0LL;
    LOBYTE(v111) = 1;
    v58 = LfsPinOrMapData(a1, v56, *(_DWORD *)(a1 + 40), 1, v111, 1, &v184, &v132, &v142, v2);
    v141 = v58;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v143.QuadPart,
      &v137,
      &v186);
    v60 = *(_DWORD *)(a1 + 428);
    if ( (v60 & 8) == 0 )
      break;
    if ( v117 <= 1 )
    {
      if ( v125 == v122 || v125 == v122 + 1 )
      {
        if ( v59 == v136 )
          v57 = (char *)Src;
        v131 = v57;
        if ( v59 == v145.QuadPart && (!v57 || v130 && v130[4] > *((_QWORD *)Src + 4)) )
        {
          v57 = (char *)v130;
          v131 = v130;
        }
      }
      goto LABEL_168;
    }
    v61 = 0LL;
    v172 = 0LL;
    if ( v59 == v153.QuadPart )
    {
      v57 = (char *)P + v59 - v144;
      v131 = v57;
    }
    else
    {
      v62 = v144;
      if ( v144 <= v59 && v59 < v153.QuadPart )
      {
        v61 = (char *)P + v59 - v144;
        v172 = v61;
        v63 = v158;
        v64 = v158 == 0;
        if ( !v158 )
        {
          if ( v141 >= 0
            && !v184
            && *(_DWORD *)v132 == 1146241874
            && *((_QWORD *)v61 + 1) == *((_QWORD *)v132 + 1)
            && *((_WORD *)v61 + 12) == *((_WORD *)v132 + 12) )
          {
            if ( v122 != v125 )
              goto LABEL_135;
            if ( *((_WORD *)v132 + 11) == 1 )
              goto LABEL_136;
            if ( v122 != v125 )
            {
LABEL_135:
              if ( *((unsigned __int16 *)v132 + 11) == v122 + 1 && *((_WORD *)v132 + 10) == v125 )
              {
LABEL_136:
                v172 = 0LL;
LABEL_137:
                v58 = v141;
LABEL_168:
                if ( v57 )
                {
                  v73 = *((_QWORD *)v57 + 4);
                  if ( v12 >= v73 )
                  {
                    if ( v12 > v73 )
                      v57 = 0LL;
                    v131 = v57;
                  }
                  else if ( v55 != (unsigned __int64)v73 >> *(_DWORD *)(a1 + 124) )
                  {
                    v57 = 0LL;
                    v131 = 0LL;
                  }
                }
                break;
              }
              v62 = v144;
            }
            v63 = v158;
          }
          v64 = v63 == 0;
        }
        if ( v64 )
          v63 = v62;
        v158 = v63;
        v154 = v63;
      }
    }
    if ( !v61 )
      goto LABEL_137;
    v154 = *((_QWORD *)v61 + 1);
    v65 = *(_DWORD *)(a1 + 40);
    v66 = (v154 >> *(_DWORD *)(a1 + 124))
        + (v59 < (__int64)(-v65 & (v154 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v12 != *((_QWORD *)v61 + 4) && v66 != v55 )
      goto LABEL_147;
    if ( (*((_DWORD *)v61 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v55;
      v68 = v60 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v68;
      v69 = *((_QWORD *)v61 + 4);
      *(_QWORD *)(a1 + 280) = v69;
      v70 = *((unsigned __int16 *)v61 + 12);
      if ( v70 >= *(_DWORD *)(a1 + 80) && v70 <= v65 && *(unsigned __int16 *)(a1 + 96) <= v65 - v70 )
      {
        *(_DWORD *)(a1 + 428) = v68 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v61 + 12);
      }
      **(_QWORD **)(a1 + 200) = v69;
      v71 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v71;
      v72 = v137;
      if ( (v71 & 0x10) != 0 )
        v72.QuadPart = v59;
      *(LARGE_INTEGER *)(a1 + 64) = v72;
      if ( v115 )
        *(_DWORD *)(a1 + 428) = v71 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v61, v59);
      v12 = *((_QWORD *)v61 + 4);
    }
    else
    {
      IsLastRecordRestart = 0;
      v12 = v154;
    }
LABEL_210:
    v165 = v12;
    v113 = 1;
    if ( v186 )
    {
      v156 = ++v55;
      v115 = 1;
      v133 = 1;
    }
    v56 = v137;
    v143 = v137;
    if ( v142 )
    {
      CcUnpinData(v142);
      v142 = 0LL;
    }
    v128 = 0;
    v2 = v185;
  }
  if ( v58 < 0 )
  {
    v67 = 2;
    goto LABEL_186;
  }
  if ( v184 )
  {
    v67 = 1;
    goto LABEL_186;
  }
  v74 = v132;
  v75 = *((_QWORD *)v132 + 1);
  v66 = v75 >> *(_DWORD *)(a1 + 124);
  if ( v12 != v75 && v66 != v55 )
  {
LABEL_147:
    v67 = 4 - (v55 != v66 + 1);
    goto LABEL_186;
  }
  if ( v125 == v122 )
  {
    v76 = *((_WORD *)v132 + 11);
    if ( v76 != 1 && (!v128 || v76 != *((_WORD *)v132 + 10)) )
      goto LABEL_185;
  }
  else if ( *((_WORD *)v132 + 10) != v125 || *((unsigned __int16 *)v132 + 11) != v122 + 1 )
  {
LABEL_185:
    v67 = 5;
    goto LABEL_186;
  }
  if ( !v57 || *((_QWORD *)v57 + 4) <= (signed __int64)v75 )
  {
    v131 = 0LL;
    v82 = v132;
    if ( (*((_DWORD *)v132 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v55;
      v83 = v60 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v83;
      if ( (v83 & 8) != 0 )
      {
        v84 = v82[4];
        *(_QWORD *)(a1 + 280) = v84;
        v85 = *((unsigned __int16 *)v82 + 12);
        if ( v85 >= *(_DWORD *)(a1 + 80) )
        {
          v86 = *(_DWORD *)(a1 + 40);
          if ( v85 <= v86 && *(unsigned __int16 *)(a1 + 96) <= v86 - v85 )
          {
            *(_DWORD *)(a1 + 428) = v83 | 0x10;
            *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v82 + 12);
          }
        }
      }
      else
      {
        v84 = v74[1];
        *(_QWORD *)(a1 + 280) = v84;
      }
      **(_QWORD **)(a1 + 200) = v84;
      v87 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v87;
      v88 = v137;
      if ( (v87 & 0x10) != 0 )
        v88.QuadPart = v59;
      *(LARGE_INTEGER *)(a1 + 64) = v88;
      if ( v115 )
        *(_DWORD *)(a1 + 428) = v87 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v132, v59);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v125 = *((_WORD *)v132 + 10);
    v122 = *((_WORD *)v132 + 11);
    v12 = *((_QWORD *)v132 + 1);
    goto LABEL_210;
  }
  v126 = 1;
  v67 = 6;
LABEL_186:
  if ( v57 )
  {
    *(_QWORD *)(a1 + 104) = v55;
    v77 = *((_QWORD *)v57 + 4);
    *(_QWORD *)(a1 + 280) = v77;
    **(_QWORD **)(a1 + 200) = v77;
    v78 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 428) = v78;
    v79 = *((unsigned __int16 *)v57 + 12);
    if ( v79 < *(_DWORD *)(a1 + 80)
      || (v80 = *(_DWORD *)(a1 + 40), v79 > v80)
      || v80 - v79 < *(unsigned __int16 *)(a1 + 96) )
    {
      v81 = v78 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v81;
      *(LARGE_INTEGER *)(a1 + 64) = v137;
    }
    else
    {
      v81 = v78 | 0x10;
      *(_DWORD *)(a1 + 428) = v81;
      *(_QWORD *)(a1 + 64) = v59;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v57 + 12);
    }
    if ( v115 )
      *(_DWORD *)(a1 + 428) = v81 | 1;
    v89 = LfsIsLastRecordRestart(a1, v57, v59);
    v12 = *((_QWORD *)v57 + 4);
    v165 = v12;
  }
  else
  {
    v89 = v113 != 0 ? IsLastRecordRestart : 0;
  }
  v114 = v89;
  if ( v186 )
    v156 = ++v55;
  v153 = v137;
  v143 = v137;
  v154 = v55;
  if ( v126 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v90 = 2;
    v91 = 1;
  }
  else
  {
    v90 = v125;
    v91 = v122;
    if ( v122 == v125 )
    {
      if ( v186 )
      {
        v90 = 2;
        v91 = 1;
      }
      else
      {
        v127 = 1;
        while ( 1 )
        {
          if ( v151 )
          {
            CcUnpinData(v151);
            v151 = 0LL;
          }
          LOBYTE(v111) = 1;
          v92 = LfsPinOrMapData(a1, v137, *(_DWORD *)(a1 + 40), 1, v111, 1, &v184, (PVOID *)&v164, &v151, v185);
          *(_DWORD *)(a1 + 428) |= 0x100000u;
          if ( v184 )
            goto LABEL_241;
          if ( v92 >= 0 )
            break;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
            a1,
            (LARGE_INTEGER)v137.QuadPart,
            &v137,
            &v186);
          if ( v186 )
          {
            v156 = ++v55;
            v90 = 2;
            v125 = 2;
            v91 = 1;
            v122 = 1;
          }
          else
          {
            v90 = v125;
            v91 = v122;
          }
          ++v127;
          v93 = v119 + 1;
          v119 = v93;
          v146 = v93;
          if ( v186 )
            goto LABEL_244;
        }
        v129 = v164[11];
        if ( v129 != v127 || !LfsCheckSubsequentLogPage(a1, (__int64)v164, v137.QuadPart, v55) )
        {
LABEL_241:
          v123 = 1;
          *(_DWORD *)(a1 + 428) |= 0x200000u;
          v90 = v125;
          v91 = v122;
          goto LABEL_243;
        }
        v90 = *(_WORD *)(v94 + 20) + 1;
        v91 = v129;
        if ( qword_1C00965B8 )
        {
          LOBYTE(v187) = 1;
          v134 = 1;
        }
      }
    }
  }
LABEL_243:
  v93 = v119;
LABEL_244:
  if ( v123 )
    goto LABEL_271;
  v95 = v90 - v91 - 1;
  v160 = v95;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v119 = v95 + v93;
  v146 = v95 + v93;
  while ( 1 )
  {
    v160 = v95 - 1;
    if ( !v95 )
      break;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v137.QuadPart,
      &v137,
      &v186);
    if ( v186 )
      v156 = ++v55;
  }
  if ( v151 )
  {
    CcUnpinData(v151);
    v151 = 0LL;
  }
  if ( (_BYTE)v187
    || (LOBYTE(v111) = 1,
        (int)LfsPinOrMapData(a1, v137, *(_DWORD *)(a1 + 40), 1, v111, 1, &v184, (PVOID *)&v164, &v151, v185) < 0)
    || v184
    || !LfsCheckSubsequentLogPage(a1, (__int64)v164, v137.QuadPart, v55) )
  {
LABEL_271:
    v96 = v187;
  }
  else
  {
    if ( !qword_1C00965B8 )
    {
      v97 = v67 - 1;
      if ( v97 )
      {
        v98 = v97 - 1;
        if ( v98 )
        {
          v99 = v98 - 1;
          if ( v99 )
          {
            v100 = v99 - 1;
            if ( v100 )
            {
              v101 = v100 - 1;
              if ( v101 )
              {
                if ( v101 == 1 )
                  *v185 = 9;
              }
              else
              {
                *v185 = 8;
              }
            }
            else
            {
              *v185 = 7;
            }
          }
          else
          {
            *v185 = 6;
          }
        }
        else
        {
          *v185 = 5;
        }
      }
      else
      {
        *v185 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v96 = 1;
    v134 = 1;
  }
  if ( v142 )
  {
    CcUnpinData(v142);
    v142 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v102 = v154;
    v156 = v154;
    v103 = v119;
    if ( v96 )
    {
      if ( v119 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v103 = 0x140000u / *(_DWORD *)(a1 + 40);
      v119 = v103;
      v146 = v103;
    }
    if ( v158 || v57 )
    {
      v166 = 0LL;
      if ( v158 )
      {
        v104 = (char *)P + v158 - v144;
        v166 = v104;
        v105 = v117 - (unsigned int)(v158 - v144) / *(_DWORD *)(a1 + 40);
        v118 = v105;
        v140 = v105;
        if ( !v57 )
        {
          v118 = --v105;
          v140 = v105;
        }
      }
      else
      {
        v104 = v57;
        v166 = v57;
        v105 = 1;
        v118 = 1;
        v140 = 1;
      }
      while ( v105 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
          v106 = *(LARGE_INTEGER *)(v104 + 8);
        else
          v106.QuadPart = *((unsigned int *)v104 + 15);
        LOBYTE(v111) = 0;
        LfsPinOrMapData(a1, v106, *(_DWORD *)(a1 + 40), 1, v111, 1, &v184, &v132, &v142, v185);
        memmove(v132, v104, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
          *((_QWORD *)v132 + 1) = *((_QWORD *)v132 + 4);
        else
          *((_DWORD *)v132 + 15) = 0;
        *((_WORD *)v132 + 11) = 1;
        *((_WORD *)v132 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v107, v106, *(_DWORD *)(a1 + 40), &v142);
        v103 = v119;
        if ( v119 && v106.QuadPart == v153.QuadPart )
        {
          v153.QuadPart += *(unsigned int *)(a1 + 40);
          v143 = v153;
          v103 = v119 - 1;
          v119 = v103;
          v146 = v103;
        }
        v104 += *(unsigned int *)(a1 + 40);
        v166 = v104;
        v105 = v118 - 1;
        v118 = v105;
        v140 = v105;
      }
    }
    v187 = *(_QWORD *)(a1 + 272);
    LODWORD(v187) = *(_DWORD *)(a1 + 48) & v187;
    v108 = v153.QuadPart;
    while ( 1 )
    {
      v120 = v103 - 1;
      v146 = v103 - 1;
      if ( !v103 || v108 == v187 )
        break;
      if ( v142 )
      {
        CcUnpinData(v142);
        v142 = 0LL;
      }
      LOBYTE(v111) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v108, *(_DWORD *)(a1 + 40), 1, v111, 1, &v184, &v132, &v142, v185) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v132, v108, v102) )
      {
        *v109 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v109, v110, *(_DWORD *)(a1 + 40), &v142);
      }
      LfsNextLogPageOffset(a1, v108, &v143, &v186);
      if ( v186 )
        v156 = ++v102;
      v108 = v143.QuadPart;
      v103 = v120;
    }
  }
  if ( v12 == v10 )
  {
    if ( v114 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v50 = 11;
    *v185 = v50;
  }
  else
  {
    *v185 = (v12 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v157 )
    CcUnpinData(v157);
  if ( v155 )
    CcUnpinData(v155);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v139 )
    CcUnpinData(v139);
  if ( v142 )
    CcUnpinData(v142);
  if ( v151 )
    CcUnpinData(v151);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
