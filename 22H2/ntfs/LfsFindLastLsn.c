/*
 * XREFs of LfsFindLastLsn @ 0x1C01AE044
 * Callers:
 *     LfsRestartLogFile @ 0x1C018009C (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 *     LfsFlushLogPages @ 0x1C01796DC (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C0181620 (LfsPinOrMapData.c)
 *     LfsCheckSubsequentLogPage @ 0x1C01A2D38 (LfsCheckSubsequentLogPage.c)
 *     LfsNextLogPageOffset @ 0x1C01AFCF8 (LfsNextLogPageOffset.c)
 *     LfsIsLastRecordRestart @ 0x1C01AFD28 (LfsIsLastRecordRestart.c)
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
  _DWORD *v17; // r10
  bool v18; // cc
  __int64 v19; // rcx
  _QWORD *v20; // r9
  unsigned int v21; // r8d
  _QWORD *v22; // rax
  __int64 v23; // r11
  _QWORD *v24; // rcx
  LARGE_INTEGER v25; // r10
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // ecx
  int v29; // ebx
  __int64 v30; // r14
  LARGE_INTEGER v31; // rdi
  char *v32; // rsi
  int v33; // edi
  __int64 v34; // r11
  int v35; // r10d
  __int64 v36; // rax
  _QWORD *v37; // rdi
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rax
  int v40; // edi
  char v41; // al
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // dx
  int v44; // eax
  unsigned int v45; // r9d
  char v46; // di
  __int64 v47; // r14
  unsigned int v48; // r8d
  __int64 v49; // rdi
  __int16 v50; // ax
  _QWORD *v51; // rdx
  unsigned int v52; // r10d
  __int64 v53; // r8
  unsigned int v54; // ecx
  LARGE_INTEGER v55; // rax
  __int64 v56; // rdx
  PVOID v57; // rcx
  PVOID v58; // rcx
  int v59; // edx
  unsigned int v60; // r11d
  __int64 v61; // r9
  __int64 v62; // rbx
  int v63; // ecx
  unsigned int v64; // edx
  unsigned __int64 v65; // rax
  __int64 QuadPart; // rdx
  unsigned int v67; // r9d
  __int64 v68; // r11
  unsigned int v69; // r11d
  LARGE_INTEGER v70; // r9
  int v71; // ecx
  unsigned int v72; // ecx
  int v73; // r11d
  size_t v74; // rdx
  LARGE_INTEGER v75; // rcx
  bool v76; // zf
  __int16 v77; // cx
  unsigned __int16 v78; // cx
  unsigned __int16 v79; // dx
  __int64 v80; // rax
  unsigned __int64 v81; // rdx
  char *v82; // rdi
  __int64 v83; // rcx
  unsigned __int64 v84; // r8
  bool v85; // zf
  int v86; // r9d
  unsigned int v87; // r10d
  __int64 v88; // rcx
  unsigned int v89; // ecx
  LARGE_INTEGER v90; // rax
  __int64 v91; // rcx
  unsigned int v92; // edx
  unsigned int v93; // edx
  int v94; // r11d
  int v95; // edi
  int v96; // edi
  int v97; // edi
  int v98; // edi
  int v99; // edi
  char *v100; // rdi
  int v101; // ecx
  LARGE_INTEGER v102; // rsi
  __int64 v103; // rdx
  _DWORD *v104; // rdx
  LARGE_INTEGER v105; // r8
  __int64 v106; // [rsp+20h] [rbp-238h]
  __int64 v107; // [rsp+20h] [rbp-238h]
  char v108; // [rsp+50h] [rbp-208h]
  char v109; // [rsp+50h] [rbp-208h]
  char v110; // [rsp+51h] [rbp-207h]
  char IsLastRecordRestart; // [rsp+52h] [rbp-206h]
  unsigned int v112; // [rsp+58h] [rbp-200h]
  int v113; // [rsp+58h] [rbp-200h]
  unsigned int v114; // [rsp+60h] [rbp-1F8h]
  unsigned int v115; // [rsp+60h] [rbp-1F8h]
  int v116; // [rsp+64h] [rbp-1F4h]
  unsigned __int16 v117; // [rsp+64h] [rbp-1F4h]
  char v118; // [rsp+68h] [rbp-1F0h]
  unsigned __int16 v119; // [rsp+6Ch] [rbp-1ECh]
  unsigned __int16 v120; // [rsp+6Ch] [rbp-1ECh]
  char v121; // [rsp+70h] [rbp-1E8h]
  __int16 v122; // [rsp+70h] [rbp-1E8h]
  char v123; // [rsp+72h] [rbp-1E6h]
  unsigned __int16 v124; // [rsp+72h] [rbp-1E6h]
  _QWORD *v125; // [rsp+78h] [rbp-1E0h] BYREF
  _QWORD *v126; // [rsp+80h] [rbp-1D8h]
  void *v127; // [rsp+88h] [rbp-1D0h] BYREF
  char v128; // [rsp+90h] [rbp-1C8h]
  char v129; // [rsp+91h] [rbp-1C7h]
  void *Src; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v131; // [rsp+A0h] [rbp-1B8h]
  LARGE_INTEGER v132; // [rsp+A8h] [rbp-1B0h] BYREF
  PVOID v133; // [rsp+B0h] [rbp-1A8h] BYREF
  PVOID v134; // [rsp+B8h] [rbp-1A0h] BYREF
  int v135; // [rsp+C0h] [rbp-198h]
  int v136; // [rsp+C4h] [rbp-194h]
  PVOID Bcb; // [rsp+C8h] [rbp-190h] BYREF
  LARGE_INTEGER v138; // [rsp+D0h] [rbp-188h] BYREF
  __int64 v139; // [rsp+D8h] [rbp-180h]
  LARGE_INTEGER v140; // [rsp+E0h] [rbp-178h]
  unsigned int v141; // [rsp+E8h] [rbp-170h]
  size_t v142; // [rsp+F0h] [rbp-168h]
  _QWORD *v143; // [rsp+F8h] [rbp-160h]
  unsigned __int64 v144; // [rsp+100h] [rbp-158h]
  _QWORD *v145; // [rsp+108h] [rbp-150h]
  PVOID v146; // [rsp+110h] [rbp-148h] BYREF
  PVOID P; // [rsp+118h] [rbp-140h]
  LARGE_INTEGER v148; // [rsp+120h] [rbp-138h]
  unsigned __int64 v149; // [rsp+128h] [rbp-130h]
  PVOID v150; // [rsp+130h] [rbp-128h]
  __int64 v151; // [rsp+138h] [rbp-120h]
  PVOID v152; // [rsp+140h] [rbp-118h]
  unsigned __int64 v153; // [rsp+148h] [rbp-110h]
  __int64 v154; // [rsp+150h] [rbp-108h]
  int v155; // [rsp+158h] [rbp-100h]
  LARGE_INTEGER v156; // [rsp+160h] [rbp-F8h]
  LARGE_INTEGER v157; // [rsp+168h] [rbp-F0h]
  unsigned __int64 v158; // [rsp+170h] [rbp-E8h]
  _WORD *v159; // [rsp+178h] [rbp-E0h] BYREF
  __int64 v160; // [rsp+180h] [rbp-D8h]
  char *v161; // [rsp+188h] [rbp-D0h]
  unsigned __int64 v162; // [rsp+190h] [rbp-C8h]
  LARGE_INTEGER v163; // [rsp+198h] [rbp-C0h]
  LARGE_INTEGER v164; // [rsp+1A0h] [rbp-B8h]
  _DWORD *v165; // [rsp+1A8h] [rbp-B0h]
  _QWORD *v166; // [rsp+1B0h] [rbp-A8h]
  char *v167; // [rsp+1B8h] [rbp-A0h]
  LARGE_INTEGER v168; // [rsp+1C0h] [rbp-98h]
  signed __int64 v169; // [rsp+1C8h] [rbp-90h]
  LARGE_INTEGER v170; // [rsp+1D0h] [rbp-88h]
  unsigned __int64 v171; // [rsp+1D8h] [rbp-80h]
  __int64 v172; // [rsp+1E0h] [rbp-78h]
  LARGE_INTEGER v173; // [rsp+1E8h] [rbp-70h]
  __int64 v174; // [rsp+1F0h] [rbp-68h]
  LARGE_INTEGER v175; // [rsp+1F8h] [rbp-60h]
  unsigned __int64 v176; // [rsp+200h] [rbp-58h]
  unsigned __int64 v177; // [rsp+208h] [rbp-50h]
  unsigned __int64 v178; // [rsp+210h] [rbp-48h]
  char v179; // [rsp+260h] [rbp+8h] BYREF
  int *v180; // [rsp+268h] [rbp+10h]
  char v181; // [rsp+270h] [rbp+18h] BYREF
  __int64 v182; // [rsp+278h] [rbp+20h]

  v180 = a2;
  v2 = a2;
  v132.QuadPart = 0LL;
  IsLastRecordRestart = 0;
  v108 = 0;
  v181 = 0;
  v110 = 0;
  v114 = 0;
  v127 = 0LL;
  Bcb = 0LL;
  v159 = 0LL;
  v146 = 0LL;
  v131 = 0LL;
  v4 = 0LL;
  v134 = 0LL;
  Src = 0LL;
  v140.QuadPart = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v133 = 0LL;
  v125 = 0LL;
  v179 = 0;
  v121 = 0;
  v118 = 0;
  LOBYTE(v182) = 0;
  v123 = 0;
  v7.QuadPart = 0LL;
  v139 = 0LL;
  v148.QuadPart = 0LL;
  v8 = 0LL;
  v144 = 0LL;
  v162 = 0LL;
  v9 = 0LL;
  v112 = 0;
  v145 = 0LL;
  v154 = 0LL;
  v150 = 0LL;
  v143 = 0LL;
  v138.QuadPart = 0LL;
  v152 = 0LL;
  P = 0LL;
  v153 = 0LL;
  v10 = *(_QWORD *)(a1 + 280);
  v119 = 1;
  LOWORD(v116) = 1;
  v11 = *(_DWORD *)(a1 + 428);
  if ( (v11 & 0x10) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 280);
    v123 = 1;
  }
  else
  {
    v12 = LfsLi0;
  }
  if ( (v11 & 8) != 0 )
  {
    v13 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      v156.QuadPart = (unsigned int)(2 * v13);
      v163 = v156;
      v157.QuadPart = (unsigned int)(18 * v13);
      v164 = v157;
      v14 = 16;
      v136 = 16;
    }
    else
    {
      v157.QuadPart = *(_QWORD *)(a1 + 56) - v13;
      v164 = v157;
      v156.QuadPart = v157.QuadPart - v13;
      v163.QuadPart = v157.QuadPart - v13;
      v14 = 1;
      v136 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v14 * v13), 0x7273664Cu);
    while ( 1 )
    {
      LOBYTE(v106) = 1;
      if ( (int)LfsPinOrMapData(a1, v157, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, (PVOID *)&v125, &v133, v180) < 0 )
        break;
      if ( v179 || *(_DWORD *)v125 != 1146241874 )
      {
        v57 = v133;
LABEL_112:
        CcUnpinData(v57);
        v125 = 0LL;
        v133 = 0LL;
        goto LABEL_14;
      }
      v15 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        v16.QuadPart = *((unsigned int *)v125 + 15);
      else
        v16 = (LARGE_INTEGER)v125[1];
      v140 = v16;
      v175 = v16;
      if ( !v15 )
      {
        v5 = v125[1];
        v176 = v5;
      }
LABEL_14:
      LOBYTE(v107) = 1;
      if ( (int)LfsPinOrMapData(a1, v156, *(_DWORD *)(a1 + 40), 1, v107, 1, &v179, &Src, &v134, v180) < 0 )
      {
        v58 = v134;
        if ( v134 )
        {
LABEL_115:
          CcUnpinData(v58);
          v17 = 0LL;
          Src = 0LL;
          v134 = 0LL;
        }
        else
        {
          v17 = Src;
        }
        v19 = v131;
        goto LABEL_21;
      }
      if ( v179 || (v17 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v58 = v134;
        goto LABEL_115;
      }
      v18 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        v19 = *((unsigned int *)Src + 15);
      else
        v19 = *((_QWORD *)Src + 1);
      v131 = v19;
      v174 = v19;
      if ( !v18 )
      {
        v4 = *((_QWORD *)Src + 1);
        v177 = v4;
      }
LABEL_21:
      v20 = 0LL;
      v126 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( v17 )
        {
          if ( v125 )
          {
            v59 = *(_DWORD *)(a1 + 120);
            v60 = *(_DWORD *)(a1 + 40);
            v61 = -v60;
            v62 = v61 & (v4 << v59 >> ((unsigned __int8)v59 - 3));
            v168.QuadPart = v61 & (v5 << v59 >> ((unsigned __int8)v59 - 3));
            v63 = *(_DWORD *)(a1 + 124);
            LODWORD(v142) = v63;
            v149 = v5 >> v63;
            if ( (v17[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v17 + 4) )
              v64 = *((unsigned __int16 *)v17 + 12);
            else
              v64 = v60;
            v65 = ((v131 + (unsigned __int64)v64) >> 3) + (((v4 >> v63) + (v131 < v62)) << v63);
            if ( (v125[2] & 1) != 0 && (signed __int64)v5 <= v125[4] )
              v60 = *((unsigned __int16 *)v125 + 12);
            QuadPart = v140.QuadPart;
            v6 = ((v140.QuadPart + (unsigned __int64)v60) >> 3) + ((v149 + (v140.QuadPart < v168.QuadPart)) << v142);
            v169 = v6;
            if ( (__int64)v65 <= v6 )
              goto LABEL_141;
          }
          else
          {
            v67 = *(_DWORD *)(a1 + 40);
            if ( (v17[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v17 + 4) )
              v67 = *((unsigned __int16 *)v17 + 12);
            v65 = ((v131 + (unsigned __int64)v67) >> 3)
                + (((v4 >> *(_DWORD *)(a1 + 124))
                  + (v131 < (__int64)(-*(_DWORD *)(a1 + 40) & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                             - 3))))) << *(_DWORD *)(a1 + 124));
          }
          v20 = v17;
          v126 = v17;
          v68 = v131;
        }
        else
        {
          if ( v125 )
          {
            v69 = *(_DWORD *)(a1 + 40);
            v70.QuadPart = -v69 & (v5 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v71 = *(_DWORD *)(a1 + 124);
            v149 = v5 >> v71;
            if ( (v125[2] & 1) != 0 && (signed __int64)v5 <= v125[4] )
              v69 = *((unsigned __int16 *)v125 + 12);
            QuadPart = v140.QuadPart;
            v6 = ((v140.QuadPart + (unsigned __int64)v69) >> 3) + ((v149 + (v140.QuadPart < v70.QuadPart)) << v71);
            v169 = v6;
          }
          else
          {
            QuadPart = v140.QuadPart;
          }
LABEL_141:
          v20 = v125;
          v65 = v6;
          v68 = QuadPart;
          v126 = v125;
        }
        v72 = v112;
        if ( !v20 )
          goto LABEL_172;
        if ( !v112 )
        {
          if ( *((_WORD *)v20 + 11) == (_WORD)v116 )
          {
            v162 = v65 >> *(_DWORD *)(a1 + 124);
            v178 = v162;
            v144 = v162;
            v158 = v162;
            v148.QuadPart = *((unsigned int *)v20 + 15);
            v170 = v148;
            v139 = v148.QuadPart;
            v142 = v148.QuadPart;
            v9 = v65;
            v171 = v65;
            memmove(P, v20, *(unsigned int *)(a1 + 40));
            v112 = 1;
            v135 = 1;
            v20 = v126;
            v119 = *((_WORD *)v126 + 10);
            if ( v119 > 1u )
            {
              v73 = v116;
              goto LABEL_147;
            }
            goto LABEL_162;
          }
          v72 = v112;
        }
        if ( v72 )
        {
          if ( v162 != v65 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_165;
          v74 = *(unsigned int *)(a1 + 40);
          v75.QuadPart = v74 + v148.QuadPart;
          v142 = v74 + v148.QuadPart;
          if ( v74 + v148.QuadPart != v68 || v9 >= (__int64)v65 )
            goto LABEL_165;
          v76 = (_WORD)v116 == v119;
          if ( (unsigned __int16)v116 >= v119 )
            goto LABEL_156;
          if ( *((_WORD *)v20 + 11) != (_WORD)v116 )
            goto LABEL_165;
          v76 = (_WORD)v116 == v119;
LABEL_156:
          if ( v76 )
          {
            v77 = *((_WORD *)v20 + 11);
            if ( v77 == (_WORD)v116 || v77 == 1 )
            {
              v75.QuadPart = v142;
              goto LABEL_160;
            }
LABEL_165:
            v20 = 0LL;
            v126 = 0LL;
          }
          else
          {
LABEL_160:
            v148 = v75;
            v170 = v75;
            v9 = v65;
            v171 = v65;
            memmove((char *)P + v112 * (unsigned int)v74, v20, v74);
            v135 = ++v112;
            v20 = v126;
            v78 = *((_WORD *)v126 + 10);
            v79 = *((_WORD *)v126 + 11);
            if ( v78 == v79 )
            {
              v116 = 1;
              v119 = 1;
            }
            else
            {
              v119 = *((_WORD *)v126 + 10);
              v73 = v79;
              v116 = v79;
              if ( v78 > 1u )
              {
LABEL_147:
                LOWORD(v73) = v73 + 1;
                v116 = v73;
              }
            }
LABEL_162:
            v17 = Src;
          }
        }
        if ( v20 )
        {
          if ( v145 )
          {
            CcUnpinData(v150);
            v17 = Src;
          }
          v145 = v17;
          v165 = v17;
          v150 = v134;
          v154 = v131;
          v172 = v131;
          Src = 0LL;
          v134 = 0LL;
          if ( v143 )
            CcUnpinData(v152);
          v24 = v125;
          v143 = v125;
          v166 = v125;
          v152 = v133;
          v25 = v140;
          v138 = v140;
          v173 = v140;
          v125 = 0LL;
          v133 = 0LL;
          v80 = *(unsigned int *)(a1 + 40);
          v156.QuadPart += v80;
          v163 = v156;
          v157.QuadPart += v80;
          v164 = v157;
          v20 = v126;
        }
        else
        {
LABEL_172:
          if ( v17 )
          {
            CcUnpinData(v134);
            Src = 0LL;
            v134 = 0LL;
            v20 = v126;
          }
          if ( v125 )
          {
            CcUnpinData(v133);
            v125 = 0LL;
            v133 = 0LL;
            v20 = v126;
          }
          v25 = v138;
          v24 = v143;
        }
        v22 = v145;
        v21 = v112;
        v23 = v154;
LABEL_178:
        v8 = v144;
        goto LABEL_27;
      }
      v21 = v112 + 1;
      v112 = v21;
      v135 = v21;
      v22 = v17;
      v145 = v17;
      v165 = v17;
      v150 = v134;
      v23 = v19;
      v154 = v19;
      v172 = v19;
      Src = 0LL;
      v134 = 0LL;
      v24 = v125;
      v143 = v125;
      v166 = v125;
      v152 = v133;
      v25 = v140;
      v138 = v140;
      v173 = v140;
      v125 = 0LL;
      v133 = 0LL;
      if ( !v145 )
        goto LABEL_183;
      if ( v24 )
      {
        v26 = v22[4];
        v27 = v24[4];
        v28 = *(_DWORD *)(a1 + 124);
        if ( (__int64)v26 < v27 )
        {
          v139 = v140.QuadPart;
          v142 = v140.QuadPart;
          v26 = v27;
        }
        else
        {
          v139 = v131;
          v142 = v131;
        }
        v8 = v26 >> v28;
        v144 = v8;
        v158 = v8;
        v24 = v143;
        v22 = v145;
        goto LABEL_27;
      }
      if ( v22 )
      {
        v139 = v131;
        v142 = v131;
        v81 = v22[4];
      }
      else
      {
LABEL_183:
        if ( !v24 )
          goto LABEL_178;
        v139 = v140.QuadPart;
        v142 = v140.QuadPart;
        v81 = v24[4];
      }
      v8 = v81 >> *(_DWORD *)(a1 + 124);
      v144 = v8;
      v158 = v8;
      v24 = v143;
LABEL_27:
      if ( !v20 || v21 >= v136 )
      {
        Src = v22;
        v134 = v150;
        v131 = v23;
        v174 = v23;
        v165 = 0LL;
        v150 = 0LL;
        v125 = v24;
        v133 = v152;
        v140 = v25;
        v175 = v25;
        v166 = 0LL;
        v152 = 0LL;
        v126 = 0LL;
        v29 = 1;
        v2 = v180;
        v7.QuadPart = v139;
        goto LABEL_29;
      }
    }
    v57 = v133;
    if ( !v133 )
      goto LABEL_14;
    goto LABEL_112;
  }
  v29 = 1;
LABEL_29:
  v30 = *(_QWORD *)(a1 + 104);
  if ( v30 == v8 )
  {
    v31 = v7;
    if ( *(_QWORD *)(a1 + 64) < v7.QuadPart )
      v31 = *(LARGE_INTEGER *)(a1 + 64);
    v138 = v31;
  }
  else
  {
    v31 = *(LARGE_INTEGER *)(a1 + 64);
    v138 = v31;
  }
  if ( v31.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v151 = v30;
  }
  else
  {
    v151 = ++v30;
    v110 = 1;
    v128 = 1;
  }
  v120 = 1;
  v117 = 1;
  while ( 1 )
  {
    v32 = 0LL;
    v126 = 0LL;
    LOBYTE(v106) = 1;
    v33 = LfsPinOrMapData(a1, v31, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, &v127, &Bcb, v2);
    v136 = v33;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v138.QuadPart,
      &v132,
      &v181);
    v35 = *(_DWORD *)(a1 + 428);
    if ( (v35 & 8) == 0 )
      break;
    if ( v112 <= 1 )
    {
      if ( v120 == v117 || v120 == v117 + 1 )
      {
        if ( v34 == v131 )
          v32 = (char *)Src;
        v126 = v32;
        if ( v34 == v140.QuadPart && (!v32 || v125 && v125[4] > *((_QWORD *)Src + 4)) )
        {
          v32 = (char *)v125;
          v126 = v125;
        }
      }
      goto LABEL_45;
    }
    v82 = 0LL;
    v167 = 0LL;
    if ( v34 == v148.QuadPart )
    {
      v32 = (char *)P + v34 - v139;
      v126 = v32;
    }
    else
    {
      v83 = v139;
      if ( v139 <= v34 && v34 < v148.QuadPart )
      {
        v82 = (char *)P + v34 - v139;
        v167 = v82;
        v84 = v153;
        v85 = v153 == 0;
        if ( !v153 )
        {
          if ( v136 >= 0
            && !v179
            && *(_DWORD *)v127 == 1146241874
            && *((_QWORD *)v82 + 1) == *((_QWORD *)v127 + 1)
            && *((_WORD *)v82 + 12) == *((_WORD *)v127 + 12) )
          {
            if ( v117 != v120 )
              goto LABEL_205;
            if ( *((_WORD *)v127 + 11) == 1 )
              goto LABEL_206;
            if ( v117 != v120 )
            {
LABEL_205:
              if ( *((unsigned __int16 *)v127 + 11) == v117 + 1 && *((_WORD *)v127 + 10) == v120 )
              {
LABEL_206:
                v167 = 0LL;
LABEL_207:
                v33 = v136;
LABEL_45:
                if ( v32 )
                {
                  v36 = *((_QWORD *)v32 + 4);
                  if ( v12 < v36 )
                  {
                    if ( v30 != (unsigned __int64)v36 >> *(_DWORD *)(a1 + 124) )
                    {
                      v32 = 0LL;
                      v126 = 0LL;
                    }
                  }
                  else
                  {
                    if ( v12 > v36 )
                      v32 = 0LL;
                    v126 = v32;
                  }
                }
                break;
              }
              v83 = v139;
            }
            v84 = v153;
          }
          v85 = v84 == 0;
        }
        if ( v85 )
          v84 = v83;
        v153 = v84;
        v149 = v84;
      }
    }
    if ( !v82 )
      goto LABEL_207;
    v149 = *((_QWORD *)v82 + 1);
    v86 = *(_DWORD *)(a1 + 40);
    v39 = (v149 >> *(_DWORD *)(a1 + 124))
        + (v34 < (__int64)(-v86 & (v149 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v12 != *((_QWORD *)v82 + 4) && v39 != v30 )
    {
LABEL_54:
      v40 = 4 - (v30 != v39 + 1);
      goto LABEL_55;
    }
    if ( (*((_DWORD *)v82 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v30;
      v87 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v87;
      v88 = *((_QWORD *)v82 + 4);
      *(_QWORD *)(a1 + 280) = v88;
      if ( *(unsigned __int16 *)(a1 + 96) <= v86 - (unsigned int)*((unsigned __int16 *)v82 + 12) )
      {
        *(_DWORD *)(a1 + 428) = v87 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v82 + 12);
      }
      **(_QWORD **)(a1 + 200) = v88;
      v89 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v89;
      v90 = v132;
      if ( (v89 & 0x10) != 0 )
        v90.QuadPart = v34;
      *(LARGE_INTEGER *)(a1 + 64) = v90;
      if ( v110 )
        *(_DWORD *)(a1 + 428) = v89 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v82, v34);
      v12 = *((_QWORD *)v82 + 4);
    }
    else
    {
      IsLastRecordRestart = 0;
      v12 = v149;
    }
LABEL_100:
    v160 = v12;
    v108 = 1;
    if ( v181 )
    {
      v151 = ++v30;
      v110 = 1;
      v128 = 1;
    }
    v31 = v132;
    v138 = v132;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v123 = 0;
    v2 = v180;
  }
  if ( v33 < 0 )
  {
    v40 = 2;
    goto LABEL_55;
  }
  if ( v179 )
  {
    v40 = 1;
    goto LABEL_55;
  }
  v37 = v127;
  v38 = *((_QWORD *)v127 + 1);
  v39 = v38 >> *(_DWORD *)(a1 + 124);
  if ( v12 != v38 && v39 != v30 )
    goto LABEL_54;
  if ( v120 == v117 )
  {
    v50 = *((_WORD *)v127 + 11);
    if ( v50 != 1 && (!v123 || v50 != *((_WORD *)v127 + 10)) )
      goto LABEL_236;
  }
  else if ( *((_WORD *)v127 + 10) != v120 || *((unsigned __int16 *)v127 + 11) != v117 + 1 )
  {
LABEL_236:
    v40 = 5;
    goto LABEL_55;
  }
  if ( !v32 || *((_QWORD *)v32 + 4) <= (signed __int64)v38 )
  {
    v126 = 0LL;
    v51 = v127;
    if ( (*((_DWORD *)v127 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v30;
      v52 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v52;
      if ( (v52 & 8) != 0 )
      {
        v53 = v51[4];
        *(_QWORD *)(a1 + 280) = v53;
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v51 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v52 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v51 + 12);
        }
      }
      else
      {
        v53 = v37[1];
        *(_QWORD *)(a1 + 280) = v53;
      }
      **(_QWORD **)(a1 + 200) = v53;
      v54 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v54;
      v55 = v132;
      if ( (v54 & 0x10) != 0 )
        v55.QuadPart = v34;
      *(LARGE_INTEGER *)(a1 + 64) = v55;
      if ( v110 )
        *(_DWORD *)(a1 + 428) = v54 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v127, v34);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v120 = *((_WORD *)v127 + 10);
    v117 = *((_WORD *)v127 + 11);
    v12 = *((_QWORD *)v127 + 1);
    goto LABEL_100;
  }
  v121 = 1;
  v40 = 6;
LABEL_55:
  if ( v32 )
  {
    *(_QWORD *)(a1 + 104) = v30;
    v91 = *((_QWORD *)v32 + 4);
    *(_QWORD *)(a1 + 280) = v91;
    **(_QWORD **)(a1 + 200) = v91;
    v92 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 428) = v92;
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v32 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      v93 = v92 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v93;
      *(LARGE_INTEGER *)(a1 + 64) = v132;
    }
    else
    {
      v93 = v92 | 0x10;
      *(_DWORD *)(a1 + 428) = v93;
      *(_QWORD *)(a1 + 64) = v34;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v32 + 12);
    }
    if ( v110 )
      *(_DWORD *)(a1 + 428) = v93 | 1;
    v41 = LfsIsLastRecordRestart(a1, v32, v34);
    v12 = *((_QWORD *)v32 + 4);
    v160 = v12;
  }
  else
  {
    v41 = v108 != 0 ? IsLastRecordRestart : 0;
  }
  v109 = v41;
  if ( v181 )
    v151 = ++v30;
  v148 = v132;
  v138 = v132;
  v149 = v30;
  if ( v121 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v42 = 2;
    v43 = 1;
  }
  else
  {
    v42 = v120;
    v43 = v117;
    if ( v117 == v120 )
    {
      if ( v181 )
      {
        v42 = 2;
        v43 = 1;
      }
      else
      {
        v122 = 1;
        while ( 1 )
        {
          if ( v146 )
          {
            CcUnpinData(v146);
            v146 = 0LL;
          }
          LOBYTE(v106) = 1;
          v44 = LfsPinOrMapData(a1, v132, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, (PVOID *)&v159, &v146, v180);
          *(_DWORD *)(a1 + 428) |= 0x100000u;
          if ( v179 )
            goto LABEL_69;
          if ( v44 >= 0 )
            break;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
            a1,
            (LARGE_INTEGER)v132.QuadPart,
            &v132,
            &v181);
          if ( v181 )
          {
            v151 = ++v30;
            v42 = 2;
            v120 = 2;
            v43 = 1;
            v117 = 1;
          }
          else
          {
            v42 = v120;
            v43 = v117;
          }
          ++v122;
          v45 = v114 + 1;
          v114 = v45;
          v141 = v45;
          if ( v181 )
            goto LABEL_71;
        }
        v124 = v159[11];
        if ( v124 != v122 || !LfsCheckSubsequentLogPage(a1, (__int64)v159, v132.QuadPart, v30) )
        {
LABEL_69:
          v118 = 1;
          *(_DWORD *)(a1 + 428) |= 0x200000u;
          v42 = v120;
          v43 = v117;
          goto LABEL_70;
        }
        v42 = *(_WORD *)(v56 + 20) + 1;
        v43 = v124;
        if ( qword_1C00945B8 )
        {
          LOBYTE(v182) = 1;
          v129 = 1;
        }
      }
    }
  }
LABEL_70:
  v45 = v114;
LABEL_71:
  if ( v118 )
    goto LABEL_72;
  v94 = v42 - v43 - 1;
  v155 = v94;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v114 = v94 + v45;
  v141 = v94 + v45;
  while ( 1 )
  {
    v155 = v94 - 1;
    if ( !v94 )
      break;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v132.QuadPart,
      &v132,
      &v181);
    if ( v181 )
      v151 = ++v30;
  }
  if ( v146 )
  {
    CcUnpinData(v146);
    v146 = 0LL;
  }
  if ( (_BYTE)v182
    || (LOBYTE(v106) = 1,
        (int)LfsPinOrMapData(a1, v132, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, (PVOID *)&v159, &v146, v180) < 0)
    || v179
    || !LfsCheckSubsequentLogPage(a1, (__int64)v159, v132.QuadPart, v30) )
  {
LABEL_72:
    v46 = v182;
  }
  else
  {
    if ( !qword_1C00945B8 )
    {
      v95 = v40 - 1;
      if ( v95 )
      {
        v96 = v95 - 1;
        if ( v96 )
        {
          v97 = v96 - 1;
          if ( v97 )
          {
            v98 = v97 - 1;
            if ( v98 )
            {
              v99 = v98 - 1;
              if ( v99 )
              {
                if ( v99 == 1 )
                  *v180 = 9;
              }
              else
              {
                *v180 = 8;
              }
            }
            else
            {
              *v180 = 7;
            }
          }
          else
          {
            *v180 = 6;
          }
        }
        else
        {
          *v180 = 5;
        }
      }
      else
      {
        *v180 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v46 = 1;
    v129 = 1;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v47 = v149;
    v151 = v149;
    v48 = v114;
    if ( v46 )
    {
      if ( v114 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v48 = 0x140000u / *(_DWORD *)(a1 + 40);
      v114 = v48;
      v141 = v48;
    }
    if ( v153 || v32 )
    {
      v161 = 0LL;
      if ( v153 )
      {
        v100 = (char *)P + v153 - v139;
        v161 = v100;
        v101 = v112 - (unsigned int)(v153 - v139) / *(_DWORD *)(a1 + 40);
        v113 = v101;
        v135 = v101;
        if ( !v32 )
        {
          v113 = --v101;
          v135 = v101;
        }
      }
      else
      {
        v100 = v32;
        v161 = v32;
        v101 = 1;
        v113 = 1;
        v135 = 1;
      }
      while ( v101 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
          v102 = *(LARGE_INTEGER *)(v100 + 8);
        else
          v102.QuadPart = *((unsigned int *)v100 + 15);
        LOBYTE(v106) = 0;
        LfsPinOrMapData(a1, v102, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, &v127, &Bcb, v180);
        memmove(v127, v100, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
          *((_QWORD *)v127 + 1) = *((_QWORD *)v127 + 4);
        else
          *((_DWORD *)v127 + 15) = 0;
        *((_WORD *)v127 + 11) = 1;
        *((_WORD *)v127 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v103, v102, *(_DWORD *)(a1 + 40), &Bcb);
        v48 = v114;
        if ( v114 && v102.QuadPart == v148.QuadPart )
        {
          v148.QuadPart += *(unsigned int *)(a1 + 40);
          v138 = v148;
          v48 = v114 - 1;
          v114 = v48;
          v141 = v48;
        }
        v100 += *(unsigned int *)(a1 + 40);
        v161 = v100;
        v101 = v113 - 1;
        v113 = v101;
        v135 = v101;
      }
    }
    v182 = *(_QWORD *)(a1 + 272);
    LODWORD(v182) = *(_DWORD *)(a1 + 48) & v182;
    v49 = v148.QuadPart;
    while ( 1 )
    {
      v115 = v48 - 1;
      v141 = v48 - 1;
      if ( !v48 || v49 == v182 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v106) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v49, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, &v127, &Bcb, v180) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v127, v49, v47) )
      {
        *v104 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v104, v105, *(_DWORD *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v49, &v138, &v181);
      if ( v181 )
        v151 = ++v47;
      v49 = v138.QuadPart;
      v48 = v115;
    }
  }
  if ( v12 == v10 )
  {
    if ( v109 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v29 = 11;
    *v180 = v29;
  }
  else
  {
    *v180 = (v12 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v152 )
    CcUnpinData(v152);
  if ( v150 )
    CcUnpinData(v150);
  if ( v133 )
    CcUnpinData(v133);
  if ( v134 )
    CcUnpinData(v134);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v146 )
    CcUnpinData(v146);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
