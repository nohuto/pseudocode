/*
 * XREFs of px_ippsDeflateLZ77_8u @ 0x18024C3A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     normalize_0 @ 0x18024BBD8 (normalize_0.c)
 */

__int64 __fastcall px_ippsDeflateLZ77_8u(
        _QWORD *a1,
        _DWORD *a2,
        signed int *a3,
        __int64 a4,
        signed int a5,
        int *a6,
        int *a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int *a13,
        int a14,
        int a15)
{
  __int64 v15; // r10
  signed int v16; // r11d
  int *v19; // r14
  int *v20; // r12
  __int64 v21; // r15
  unsigned int v22; // eax
  int v23; // ecx
  __int64 v24; // r8
  int v25; // ebx
  unsigned int v26; // eax
  int v27; // r9d
  int v28; // edx
  int v29; // r13d
  signed int v30; // ebp
  __int64 v31; // rdi
  __int64 v32; // rcx
  int v33; // r8d
  int v34; // edx
  int v35; // esi
  __int64 v36; // r14
  int v37; // r12d
  unsigned __int8 v38; // bp
  __int64 v39; // rcx
  int v40; // r15d
  int v41; // r12d
  IMAGE_DOS_HEADER *v42; // rax
  int v43; // ecx
  unsigned __int8 *v44; // rdx
  int v45; // eax
  int v46; // esi
  __int64 v47; // r12
  int v48; // r13d
  unsigned __int8 v49; // r14
  __int64 v50; // rcx
  int v51; // ecx
  int v52; // ebp
  int v53; // r15d
  int v54; // r13d
  IMAGE_DOS_HEADER *v55; // rax
  int v56; // ecx
  unsigned __int8 *v57; // rdx
  int v58; // eax
  int v59; // esi
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  char *v63; // r12
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // ebp
  int v67; // esi
  int v68; // r14d
  int v69; // r8d
  __int64 v70; // r8
  __int64 v71; // r8
  __int64 v72; // rsi
  int v73; // edx
  unsigned __int8 *v74; // r15
  __int16 v75; // r12
  char v76; // si
  unsigned int v77; // edx
  __int64 v78; // rax
  unsigned __int8 *v79; // rax
  int v80; // r14d
  __int64 v81; // rbp
  unsigned __int8 *v82; // rcx
  unsigned __int8 *v83; // r8
  unsigned __int64 v84; // rdx
  __int64 v85; // rax
  __int64 v86; // rcx
  unsigned __int64 v87; // rdx
  int v88; // ebp
  __int64 v89; // rdx
  unsigned __int8 *v90; // rsi
  unsigned __int64 v91; // rcx
  int v92; // r14d
  int v93; // r8d
  int v94; // r12d
  int v95; // ecx
  int v96; // r13d
  int v97; // r15d
  __int64 v98; // r8
  __int64 v99; // r8
  int v100; // edx
  __int64 v101; // rsi
  __int64 v102; // r15
  unsigned int v103; // esi
  __int16 v104; // r13
  unsigned int v105; // ecx
  __int64 v106; // rax
  unsigned __int8 *v107; // rax
  int v108; // r14d
  __int64 v109; // r12
  unsigned __int8 *v110; // rcx
  unsigned __int8 *v111; // r8
  unsigned __int64 v112; // rdx
  __int64 v113; // rax
  __int64 v114; // rcx
  unsigned __int64 v115; // rdx
  int v116; // ebp
  int v117; // edx
  __int64 v118; // rsi
  unsigned __int64 v119; // rdx
  unsigned __int64 v120; // r8
  __int64 v121; // rax
  int v122; // esi
  unsigned __int16 v123; // r12
  unsigned __int8 v124; // bp
  __int64 v125; // r14
  unsigned __int64 v126; // rcx
  int v127; // edx
  int v128; // r8d
  __int64 v129; // r15
  int v130; // r13d
  int v131; // r11d
  __int64 v132; // rbp
  __int64 v133; // rbp
  int v134; // edx
  __int64 v135; // r11
  __int64 v136; // r15
  int v137; // ecx
  int v138; // ebp
  unsigned __int8 *v139; // rcx
  __int64 v140; // r13
  unsigned __int8 *v141; // r8
  unsigned __int64 v142; // rdx
  __int64 v143; // rax
  __int64 v144; // rcx
  unsigned __int64 v145; // rdx
  unsigned __int8 *v146; // rax
  __int64 v147; // rax
  __int64 v148; // r14
  unsigned __int64 v149; // rcx
  int v150; // ebp
  int v151; // edx
  int v152; // r8d
  unsigned __int8 *v153; // r15
  int v154; // r13d
  int v155; // r11d
  int v156; // r14d
  __int64 v157; // rbp
  __int64 v158; // rbp
  int v159; // edx
  unsigned __int8 *v160; // rdi
  __int64 v161; // r15
  int v162; // ecx
  int v163; // ebp
  unsigned __int8 *v164; // rcx
  __int64 v165; // r15
  unsigned __int8 *v166; // r8
  unsigned __int64 v167; // rdx
  __int64 v168; // rax
  __int64 v169; // rcx
  unsigned __int64 v170; // rdx
  unsigned __int8 *v171; // rax
  __int64 v172; // rax
  int v173; // ebp
  unsigned __int64 v174; // r14
  unsigned __int8 *v175; // rcx
  unsigned __int8 *v176; // r8
  unsigned __int64 v177; // rdx
  __int64 v178; // rax
  unsigned __int64 v179; // rcx
  unsigned __int64 v180; // rdx
  __int64 v181; // rcx
  unsigned __int8 *v182; // rax
  __int64 v183; // rcx
  __int64 v184; // r8
  __int64 v185; // rax
  int v186; // r13d
  int v187; // edx
  __int64 v188; // rsi
  unsigned __int64 v189; // rdx
  unsigned __int64 v190; // r8
  int v191; // esi
  __int64 v192; // rcx
  unsigned __int8 *v193; // r12
  __int64 v194; // rax
  unsigned __int64 v195; // rcx
  int v196; // ebp
  int v197; // r8d
  int v198; // r14d
  __int64 v199; // r8
  __int64 v200; // r8
  __int64 v201; // r14
  int v202; // edx
  unsigned __int8 *v203; // r15
  __int16 v204; // r12
  char v205; // bp
  unsigned int v206; // edx
  __int64 v207; // rax
  unsigned __int8 *v208; // rax
  int v209; // r14d
  __int64 v210; // rsi
  unsigned __int8 *v211; // rcx
  unsigned __int8 *v212; // r8
  unsigned __int64 v213; // rdx
  __int64 v214; // rax
  __int64 v215; // rcx
  unsigned __int64 v216; // rdx
  int v217; // ebp
  __int64 v218; // rdx
  unsigned __int8 *v219; // rsi
  unsigned __int64 v220; // rcx
  int v221; // r14d
  int v222; // r8d
  int v223; // r12d
  int v224; // ecx
  int v225; // r13d
  int v226; // r15d
  __int64 v227; // r8
  __int64 v228; // r8
  int v229; // edx
  __int64 v230; // rsi
  __int64 v231; // r15
  unsigned int v232; // esi
  __int16 v233; // r13
  unsigned int v234; // ecx
  __int64 v235; // rax
  unsigned __int8 *v236; // rax
  int v237; // r14d
  __int64 v238; // r12
  unsigned __int8 *v239; // rcx
  unsigned __int8 *v240; // r8
  unsigned __int64 v241; // rdx
  __int64 v242; // rax
  __int64 v243; // rcx
  unsigned __int64 v244; // rdx
  int v245; // ebp
  int v246; // edx
  __int64 v247; // rsi
  unsigned __int64 v248; // rdx
  unsigned __int64 v249; // r8
  unsigned int v251; // [rsp+20h] [rbp-138h]
  int v252; // [rsp+20h] [rbp-138h]
  int v253; // [rsp+20h] [rbp-138h]
  int v254; // [rsp+20h] [rbp-138h]
  int v255; // [rsp+20h] [rbp-138h]
  int v256; // [rsp+20h] [rbp-138h]
  int v257; // [rsp+20h] [rbp-138h]
  int v258; // [rsp+20h] [rbp-138h]
  int v259; // [rsp+20h] [rbp-138h]
  unsigned __int16 v260; // [rsp+24h] [rbp-134h]
  int v261; // [rsp+24h] [rbp-134h]
  int v262; // [rsp+24h] [rbp-134h]
  int v263; // [rsp+24h] [rbp-134h]
  int v264; // [rsp+24h] [rbp-134h]
  int v265; // [rsp+24h] [rbp-134h]
  int v266; // [rsp+24h] [rbp-134h]
  int v267; // [rsp+24h] [rbp-134h]
  int v268; // [rsp+24h] [rbp-134h]
  unsigned __int16 v269; // [rsp+28h] [rbp-130h]
  int v270; // [rsp+28h] [rbp-130h]
  int v271; // [rsp+28h] [rbp-130h]
  int v272; // [rsp+28h] [rbp-130h]
  int v273; // [rsp+28h] [rbp-130h]
  int v274; // [rsp+28h] [rbp-130h]
  int v275; // [rsp+28h] [rbp-130h]
  unsigned __int8 v276; // [rsp+2Ch] [rbp-12Ch]
  unsigned __int16 v277; // [rsp+2Eh] [rbp-12Ah]
  unsigned __int16 v278; // [rsp+2Eh] [rbp-12Ah]
  unsigned __int16 v279; // [rsp+2Eh] [rbp-12Ah]
  int v280; // [rsp+30h] [rbp-128h]
  unsigned int v281; // [rsp+34h] [rbp-124h]
  unsigned int v282; // [rsp+38h] [rbp-120h]
  int v283; // [rsp+38h] [rbp-120h]
  int v284; // [rsp+38h] [rbp-120h]
  int v285; // [rsp+38h] [rbp-120h]
  int v286; // [rsp+48h] [rbp-110h]
  int v287; // [rsp+4Ch] [rbp-10Ch]
  int v288; // [rsp+58h] [rbp-100h]
  int v289; // [rsp+60h] [rbp-F8h]
  __int64 v290; // [rsp+60h] [rbp-F8h]
  __int64 v291; // [rsp+60h] [rbp-F8h]
  __int64 v292; // [rsp+60h] [rbp-F8h]
  int v293; // [rsp+60h] [rbp-F8h]
  int v294; // [rsp+60h] [rbp-F8h]
  int v295; // [rsp+60h] [rbp-F8h]
  int v296; // [rsp+70h] [rbp-E8h]
  int v297; // [rsp+80h] [rbp-D8h]
  int v298; // [rsp+80h] [rbp-D8h]
  __int64 v299; // [rsp+88h] [rbp-D0h]
  char *v300; // [rsp+88h] [rbp-D0h]
  __int64 v301; // [rsp+88h] [rbp-D0h]
  __int64 v302; // [rsp+98h] [rbp-C0h]
  __int64 v303; // [rsp+98h] [rbp-C0h]
  __int64 v305; // [rsp+A0h] [rbp-B8h]
  __int64 v306; // [rsp+A0h] [rbp-B8h]
  __int64 v307; // [rsp+A0h] [rbp-B8h]
  __int64 v308; // [rsp+A8h] [rbp-B0h]
  __int64 v309; // [rsp+B0h] [rbp-A8h]
  __int64 v310; // [rsp+C0h] [rbp-98h]
  __int64 v311; // [rsp+C8h] [rbp-90h]
  unsigned __int8 *v312; // [rsp+D0h] [rbp-88h]
  __int64 v313; // [rsp+D0h] [rbp-88h]
  int *v315; // [rsp+E0h] [rbp-78h]
  _DWORD *v316; // [rsp+E8h] [rbp-70h]
  signed int *v317; // [rsp+F0h] [rbp-68h]
  __m128i si128; // [rsp+F8h] [rbp-60h]
  int v319; // [rsp+108h] [rbp-50h]

  v15 = a4;
  v16 = *a3;
  v19 = a6;
  v20 = a7;
  v21 = a9;
  v315 = a13;
  v22 = a5 + v16 + *a2;
  v317 = a3;
  v316 = a2;
  if ( v22 >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v16 - a5, a6, a8);
    if ( a14 > 0 )
      normalize_0(v23, a7, a5);
    v15 = a4;
  }
  v24 = (unsigned int)*a3;
  v25 = 0;
  v26 = *a2;
  v27 = v24;
  v296 = *a3;
  v28 = *v315;
  v29 = *a2 + v24 - 260;
  v286 = v29;
  v30 = a5;
  v281 = a8 - 1;
  v31 = *a1 - v24;
  v310 = v31;
  v287 = v24;
  v288 = a5 - 1;
  v32 = (int)v24;
  v280 = 0;
  v309 = *v315;
  if ( a14 < 5 )
  {
    if ( !a14 )
    {
      if ( v26 < 3 )
        v33 = v289;
      else
        v33 = *(unsigned __int8 *)(v31 + (int)v24 + 1) ^ (32 * *(unsigned __int8 *)((int)v24 + v31));
      v34 = v296;
      v305 = v15 - v32;
      if ( v296 < v29 )
      {
        v35 = 0;
        v36 = 0LL;
        while ( v36 < v309 )
        {
          v277 = 0;
          v33 = v281 & (*(unsigned __int8 *)(v31 + v27 + 2) ^ (32 * v33));
          v37 = a6[v33];
          a6[v33] = v27;
          v38 = *(_BYTE *)(v27 + v31);
          v34 = v296;
          v39 = v305;
          v251 = v38;
          if ( v37 >= v296 )
            v39 = v31;
          v260 = v27 - v37;
          if ( v27 - v37 < a5 )
          {
            v40 = v27;
            v41 = v37 - v27;
            do
            {
              if ( *(unsigned __int8 *)(v40 + v31) != *(unsigned __int8 *)(v41 + v40 + v39) )
                break;
              ++v35;
              ++v40;
            }
            while ( v35 < 258 );
            v21 = a9;
            v29 = v286;
            if ( v35 >= 3 )
            {
              v38 = v35 - 3;
              v277 = v260;
              v251 = litCodeTable[(unsigned __int8)(v35 - 3)] + 257;
              v42 = v260 >= 0x101u
                  ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v260 - 1LL) >> 7) + 3131968)
                  : (IMAGE_DOS_HEADER *)((char *)&unk_1802FC93F + v260);
              ++*(_WORD *)(a10 + 4LL * LOBYTE(v42->e_magic));
              v43 = v27 + 1;
              v27 = v35 + v27 - 1;
              if ( v43 <= v27 )
              {
                v44 = (unsigned __int8 *)(v43 + v31 + 2);
                do
                {
                  v45 = *v44++;
                  v33 = v281 & (v45 ^ (32 * v33));
                  a6[v33] = v43++;
                }
                while ( v43 <= v27 );
                v29 = v286;
              }
            }
            v34 = v296;
            v35 = 0;
          }
          ++v27;
          ++v25;
          *(_WORD *)(a12 + 2 * v36) = v277;
          *(_BYTE *)(v36 + a11) = v38;
          ++v36;
          ++*(_WORD *)(v21 + 4LL * v251);
          if ( v27 >= v29 )
            goto LABEL_31;
        }
        v34 = v296;
LABEL_31:
        v19 = a6;
        v30 = a5;
      }
      if ( a15 >= 2 )
      {
        v46 = v29 + 258;
        v252 = v29 + 258;
        if ( v27 < v29 + 258 )
        {
          v47 = v25;
          do
          {
            if ( v47 >= v309 )
              break;
            v33 = v281 & (*(unsigned __int8 *)(v31 + v27 + 2) ^ (32 * v33));
            v48 = v19[v33];
            v19[v33] = v27;
            v49 = *(_BYTE *)(v27 + v31);
            v50 = v305;
            v278 = 0;
            v282 = v49;
            v269 = v27 - v48;
            if ( v48 >= v34 )
              v50 = v31;
            v299 = v50;
            if ( v27 - v48 < v30 )
            {
              v51 = 258;
              if ( v46 - v27 < 258 )
                v51 = v46 - v27;
              v52 = 0;
              if ( v51 > 0 )
              {
                v53 = v27;
                v54 = v48 - v27;
                do
                {
                  if ( *(unsigned __int8 *)(v53 + v31) != *(unsigned __int8 *)(v53 + v54 + v299) )
                    break;
                  ++v52;
                  ++v53;
                }
                while ( v52 < v51 );
                v46 = v252;
                v21 = a9;
                if ( v52 >= 3 )
                {
                  v49 = v52 - 3;
                  v278 = v269;
                  v282 = litCodeTable[(unsigned __int8)(v52 - 3)] + 257;
                  v55 = v269 >= 0x101u
                      ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v269 - 1LL) >> 7) + 3131968)
                      : (IMAGE_DOS_HEADER *)((char *)&unk_1802FC93F + v269);
                  ++*(_WORD *)(a10 + 4LL * LOBYTE(v55->e_magic));
                  v56 = v27 + 1;
                  v27 = v52 + v27 - 1;
                  if ( v56 <= v27 )
                  {
                    v57 = (unsigned __int8 *)(v56 + v31 + 2);
                    do
                    {
                      v58 = *v57++;
                      v33 = v281 & (v58 ^ (32 * v33));
                      a6[v33] = v56++;
                    }
                    while ( v56 <= v27 );
                    v46 = v252;
                  }
                }
                v34 = v296;
              }
              v30 = a5;
            }
            ++v27;
            ++v25;
            *(_WORD *)(a12 + 2 * v47) = v278;
            *(_BYTE *)(v47 + a11) = v49;
            ++v47;
            v19 = a6;
            ++*(_WORD *)(v21 + 4LL * v282);
          }
          while ( v27 < v46 );
        }
        v59 = v46 + 2;
        if ( v27 < v59 )
        {
          v60 = v25;
          do
          {
            if ( v60 >= v309 )
              break;
            ++v25;
            v61 = v27++;
            *(_WORD *)(a12 + 2 * v60) = 0;
            *(_BYTE *)(v60 + a11) = *(_BYTE *)(v61 + v31);
            ++v60;
            ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v61 + v31));
          }
          while ( v27 < v59 );
        }
      }
      goto LABEL_300;
    }
    v306 = v15 - (int)v24;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v297 = *((_DWORD *)&v317 + a14 + 1);
    if ( (int)v24 < v29 )
    {
      v62 = 0LL;
      v290 = 0LL;
      do
      {
        if ( v62 >= v309 )
          break;
        v253 = v27 - v30;
        v63 = (char *)(v27 + v31);
        v300 = v63;
        v64 = v281 & ((unsigned __int16)randVec[(unsigned __int8)*v63] ^ (unsigned __int16)word_1802F8260[(unsigned __int8)v63[1]] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[(unsigned __int8)v63[2]]);
        v65 = v30 - 1LL;
        v66 = 2;
        v302 = v65;
        v67 = -v297;
        v68 = v19[v64];
        v69 = v68;
        v283 = v68;
        v270 = -v297;
        a7[v27 & (unsigned __int64)v65] = v68;
        a6[v64] = v27;
        if ( ((v253 - v68) & -v297) < 0 )
        {
          while ( 1 )
          {
            v70 = v306;
            if ( v68 >= v296 )
              v70 = v31;
            v261 = v68;
            v71 = v68 + v70;
            v68 = a7[v65 & v68];
            if ( *(_WORD *)(v66 + v71 - 1) == *(_WORD *)&v63[v66 - 1] )
            {
              v72 = -v71;
              v73 = 0;
              v74 = (unsigned __int8 *)&v63[-v71];
              do
              {
                if ( v74[v71] != *(unsigned __int8 *)v71 )
                  break;
                ++v71;
                ++v73;
              }
              while ( v71 + v72 < 258 );
              if ( v66 < v73 )
              {
                v69 = v261;
                v66 = v73;
                v283 = v261;
                if ( v73 >= 258 )
                  goto LABEL_77;
                v67 = v270;
                goto LABEL_76;
              }
              v67 = v270;
            }
            v69 = v283;
LABEL_76:
            v270 = ++v67;
            if ( ((v253 - v68) & v67) >= 0 )
            {
LABEL_77:
              v27 = v287;
              v25 = v280;
              v21 = a9;
              v29 = v286;
              break;
            }
          }
        }
        v75 = 0;
        v76 = *v300;
        v77 = (unsigned __int8)*v300;
        if ( v66 > 3 || v66 == 3 && v27 - v69 <= 4096 )
        {
          v76 = v66 - 3;
          v75 = v27 - v69;
          v254 = litCodeTable[(unsigned __int8)(v66 - 3)] + 257;
          v78 = (unsigned __int16)(v27 - v69);
          if ( (unsigned int)v78 >= 0x101 )
            v79 = (unsigned __int8 *)&_ImageBase + ((v78 - 1) >> 7) + 3131968;
          else
            v79 = (unsigned __int8 *)&unk_1802FC93F + (unsigned __int16)(v27 - v69);
          v80 = v27 + 1;
          v27 = v66 + v27 - 1;
          ++*(_WORD *)(a10 + 4LL * *v79);
          if ( v80 <= v27 )
          {
            v81 = v80;
            v82 = (unsigned __int8 *)(v80 + v31 + 1);
            do
            {
              v83 = v82 + 1;
              v84 = (unsigned __int16)randVec[*(v82 - 1)];
              v85 = *v82;
              v86 = v302 & v81++;
              v87 = v281 & ((unsigned __int16)word_1802F8460[*v83] ^ (unsigned __int16)word_1802F8260[v85] ^ v84);
              a7[v86] = a6[v87];
              v82 = v83;
              a6[v87] = v80++;
            }
            while ( v80 <= v27 );
            v25 = v280;
            v31 = v310;
            v21 = a9;
            v29 = v286;
          }
          v77 = v254;
        }
        ++v27;
        ++v25;
        v19 = a6;
        v30 = a5;
        v287 = v27;
        *(_WORD *)(a12 + 2 * v290) = v75;
        v280 = v25;
        *(_BYTE *)(v290 + a11) = v76;
        v62 = ++v290;
        ++*(_WORD *)(v21 + 4LL * v77);
      }
      while ( v27 < v29 );
      v20 = a7;
    }
    if ( a15 >= 2 )
    {
      v88 = v29 + 258;
      v271 = v29 + 258;
      if ( v27 < v29 + 258 )
      {
        v89 = v25;
        v311 = v25;
        while ( v89 < v309 )
        {
          v255 = v27 - a5;
          v90 = (unsigned __int8 *)(v27 + v31);
          v91 = v281 & ((unsigned __int16)randVec[*v90] ^ (unsigned __int16)word_1802F8260[v90[1]] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[v90[2]]);
          v291 = a5 - 1LL;
          v92 = v19[v91];
          v93 = v92;
          v284 = v92;
          v20[v27 & (unsigned __int64)v291] = v92;
          v94 = 2;
          a6[v91] = v27;
          v95 = 258;
          if ( v88 - v27 < 258 )
            v95 = v88 - v27;
          v96 = -v297;
          if ( ((v255 - v92) & -v297) < 0 )
          {
            do
            {
              v97 = v92;
              v98 = v306;
              if ( v92 >= v296 )
                v98 = v31;
              v99 = v92 + v98;
              v262 = v92;
              v92 = a7[v291 & v92];
              if ( *(_WORD *)(v94 + v99 - 1) != *(_WORD *)&v90[v94 - 1] )
                goto LABEL_110;
              v100 = 0;
              if ( v95 > 0LL )
              {
                v101 = -v99;
                v102 = v27 + v31 - v99;
                do
                {
                  if ( *(unsigned __int8 *)(v99 + v102) != *(unsigned __int8 *)v99 )
                    break;
                  ++v99;
                  ++v100;
                }
                while ( v99 + v101 < v95 );
                v90 = (unsigned __int8 *)(v27 + v31);
                v97 = v262;
              }
              if ( v94 < v100 )
              {
                v284 = v97;
                v94 = v100;
                v93 = v97;
                if ( v100 >= v95 )
                  break;
              }
              else
              {
LABEL_110:
                v93 = v284;
              }
              ++v96;
            }
            while ( ((v255 - v92) & v96) < 0 );
            v27 = v287;
            v25 = v280;
            v21 = a9;
            v88 = v271;
          }
          v103 = *v90;
          v104 = 0;
          v105 = v103;
          if ( v94 > 3 || v94 == 3 && v27 - v93 <= 4096 )
          {
            LOBYTE(v103) = v94 - 3;
            v104 = v27 - v93;
            v256 = litCodeTable[(unsigned __int8)(v94 - 3)] + 257;
            v106 = (unsigned __int16)(v27 - v93);
            if ( (unsigned int)v106 >= 0x101 )
              v107 = (unsigned __int8 *)&_ImageBase + ((v106 - 1) >> 7) + 3131968;
            else
              v107 = (unsigned __int8 *)&unk_1802FC93F + (unsigned __int16)(v27 - v93);
            v108 = v27 + 1;
            v27 = v94 + v27 - 1;
            ++*(_WORD *)(a10 + 4LL * *v107);
            if ( v108 <= v27 )
            {
              v109 = v108;
              v110 = (unsigned __int8 *)(v108 + v31 + 1);
              do
              {
                v111 = v110 + 1;
                v112 = (unsigned __int16)randVec[*(v110 - 1)];
                v113 = *v110;
                v114 = v109++ & v291;
                v115 = v281 & ((unsigned __int16)word_1802F8460[*v111] ^ (unsigned __int16)word_1802F8260[v113] ^ v112);
                a7[v114] = a6[v115];
                v110 = v111;
                a6[v115] = v108++;
              }
              while ( v108 <= v27 );
              v25 = v280;
              v31 = v310;
              v21 = a9;
              v88 = v271;
            }
            v105 = v256;
          }
          ++v27;
          ++v25;
          v287 = v27;
          v280 = v25;
          *(_WORD *)(a12 + 2 * v311) = v104;
          *(_BYTE *)(v311 + a11) = v103;
          v89 = ++v311;
          ++*(_WORD *)(v21 + 4LL * v105);
          if ( v27 >= v88 )
            break;
          v20 = a7;
          v19 = a6;
        }
      }
      v116 = v88 + 2;
      if ( v27 < v116 )
      {
        v117 = a5 - 1;
        v118 = v25;
        do
        {
          if ( v118 >= v309 )
            break;
          *(_WORD *)(a12 + 2 * v118) = 0;
          *(_BYTE *)(v118 + a11) = *(_BYTE *)(v27 + v31);
          ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v27 + v31));
          if ( v27 + 2 >= v116 )
          {
            v120 = v288 & (unsigned __int64)v27;
            if ( a7[v120] >= v27 )
              a7[v120] = ~v117;
          }
          else
          {
            v119 = v281 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v27 + v31)] ^ (unsigned __int16)word_1802F8260[*(unsigned __int8 *)(v27 + v31 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[*(unsigned __int8 *)(v27 + v31 + 2)]);
            a7[v27 & (unsigned __int64)v288] = a6[v119];
            a6[v119] = v27;
            v117 = a5 - 1;
          }
          ++v27;
          ++v25;
          ++v118;
        }
        while ( v27 < v116 );
      }
    }
    goto LABEL_300;
  }
  v307 = v15 - (int)v24;
  v319 = 512;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v285 = *((_DWORD *)&v315 + a14 + 1);
  if ( v28 <= 1 )
  {
    v191 = 2;
    if ( (int)v24 < v29 )
    {
      v192 = 0LL;
      v308 = 0LL;
      do
      {
        if ( v192 >= v309 )
          break;
        v265 = v27 - v30;
        v193 = (unsigned __int8 *)(v27 + v31);
        v194 = v193[2];
        si128.m128i_i64[0] = (__int64)v193;
        v195 = v281 & ((unsigned __int16)randVec[*v193] ^ (unsigned __int16)word_1802F8260[v193[1]] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[v194]);
        v196 = v19[v195];
        v197 = v196;
        v258 = v196;
        a7[v27 & (unsigned __int64)v288] = v196;
        v19[v195] = v27;
        v198 = -v285;
        v274 = -v285;
        if ( ((v265 - v196) & -v285) < 0 )
        {
          while ( 1 )
          {
            v199 = v307;
            if ( v196 >= v296 )
              v199 = v31;
            v294 = v196;
            v200 = v196 + v199;
            v196 = a7[v288 & (unsigned __int64)v196];
            if ( *(_WORD *)(v191 + v200 - 1) == *(_WORD *)&v193[v191 - 1] )
            {
              v201 = -v200;
              v202 = 0;
              v203 = &v193[-v200];
              do
              {
                if ( v203[v200] != *(unsigned __int8 *)v200 )
                  break;
                ++v200;
                ++v202;
              }
              while ( v200 + v201 < 258 );
              if ( v191 < v202 )
              {
                v197 = v294;
                v191 = v202;
                v258 = v294;
                if ( v202 >= 258 )
                  goto LABEL_244;
                v198 = v274;
                goto LABEL_243;
              }
              v198 = v274;
            }
            v197 = v258;
LABEL_243:
            v274 = ++v198;
            if ( ((v265 - v196) & v198) >= 0 )
            {
LABEL_244:
              v27 = v287;
              v25 = v280;
              v21 = a9;
              v29 = v286;
              break;
            }
          }
        }
        v204 = 0;
        v205 = *(_BYTE *)si128.m128i_i64[0];
        v206 = *(unsigned __int8 *)si128.m128i_i64[0];
        if ( v191 > 3 || v191 == 3 && v27 - v197 <= 4096 )
        {
          v205 = v191 - 3;
          v204 = v27 - v197;
          v266 = litCodeTable[(unsigned __int8)(v191 - 3)] + 257;
          v207 = (unsigned __int16)(v27 - v197);
          if ( (unsigned int)v207 >= 0x101 )
            v208 = (unsigned __int8 *)&_ImageBase + ((v207 - 1) >> 7) + 3131968;
          else
            v208 = (unsigned __int8 *)&unk_1802FC93F + (unsigned __int16)(v27 - v197);
          v209 = v27 + 1;
          v27 = v191 + v27 - 1;
          ++*(_WORD *)(a10 + 4LL * *v208);
          if ( v209 <= v27 )
          {
            v210 = v209;
            v211 = (unsigned __int8 *)(v209 + v31 + 1);
            do
            {
              v212 = v211 + 1;
              v213 = (unsigned __int16)randVec[*(v211 - 1)];
              v214 = *v211;
              v215 = v210++ & v288;
              v216 = v281 & ((unsigned __int16)word_1802F8460[*v212] ^ (unsigned __int16)word_1802F8260[v214] ^ v213);
              a7[v215] = a6[v216];
              v211 = v212;
              a6[v216] = v209++;
            }
            while ( v209 <= v27 );
            v25 = v280;
            v31 = v310;
            v21 = a9;
            v29 = v286;
          }
          v206 = v266;
        }
        ++v27;
        ++v25;
        v19 = a6;
        v191 = 2;
        v287 = v27;
        v280 = v25;
        *(_WORD *)(a12 + 2 * v308) = v204;
        *(_BYTE *)(v308 + a11) = v205;
        v192 = v308 + 1;
        v30 = a5;
        ++v308;
        ++*(_WORD *)(v21 + 4LL * v206);
      }
      while ( v27 < v29 );
      v20 = a7;
    }
    if ( a15 < 2 )
      goto LABEL_300;
    v217 = v29 + 258;
    v275 = v29 + 258;
    if ( v27 < v29 + 258 )
    {
      v218 = v25;
      v313 = v25;
      while ( v218 < v309 )
      {
        v267 = v27 - a5;
        v219 = (unsigned __int8 *)(v27 + v31);
        v220 = v281 & ((unsigned __int16)randVec[*v219] ^ (unsigned __int16)word_1802F8260[v219[1]] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[v219[2]]);
        v221 = v19[v220];
        v222 = v221;
        v20[v27 & (unsigned __int64)v288] = v221;
        v223 = 2;
        v259 = v221;
        a6[v220] = v27;
        v224 = 258;
        if ( v217 - v27 < 258 )
          v224 = v217 - v27;
        v225 = -v285;
        si128.m128i_i64[0] = v224;
        if ( ((v267 - v221) & -v285) < 0 )
        {
          do
          {
            v226 = v221;
            v227 = v307;
            if ( v221 >= v296 )
              v227 = v31;
            v228 = v221 + v227;
            v295 = v221;
            v221 = a7[v288 & (unsigned __int64)v221];
            if ( *(_WORD *)(v223 + v228 - 1) != *(_WORD *)&v219[v223 - 1] )
              goto LABEL_277;
            v229 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v230 = -v228;
              v231 = v27 + v31 - v228;
              do
              {
                if ( *(unsigned __int8 *)(v231 + v228) != *(unsigned __int8 *)v228 )
                  break;
                ++v228;
                ++v229;
              }
              while ( v230 + v228 < si128.m128i_i64[0] );
              v219 = (unsigned __int8 *)(v27 + v31);
              v226 = v295;
            }
            if ( v223 < v229 )
            {
              v259 = v226;
              v223 = v229;
              v222 = v226;
              if ( v229 >= v224 )
                break;
            }
            else
            {
LABEL_277:
              v222 = v259;
            }
            ++v225;
          }
          while ( ((v267 - v221) & v225) < 0 );
          v27 = v287;
          v25 = v280;
          v217 = v275;
          v21 = a9;
        }
        v232 = *v219;
        v233 = 0;
        v234 = v232;
        if ( v223 > 3 || v223 == 3 && v27 - v222 <= 4096 )
        {
          LOBYTE(v232) = v223 - 3;
          v233 = v27 - v222;
          v268 = litCodeTable[(unsigned __int8)(v223 - 3)] + 257;
          v235 = (unsigned __int16)(v27 - v222);
          if ( (unsigned int)v235 >= 0x101 )
            v236 = (unsigned __int8 *)&_ImageBase + ((v235 - 1) >> 7) + 3131968;
          else
            v236 = (unsigned __int8 *)&unk_1802FC93F + (unsigned __int16)(v27 - v222);
          v237 = v27 + 1;
          v27 = v223 + v27 - 1;
          ++*(_WORD *)(a10 + 4LL * *v236);
          if ( v237 <= v27 )
          {
            v238 = v237;
            v239 = (unsigned __int8 *)(v237 + v31 + 1);
            do
            {
              v240 = v239 + 1;
              v241 = (unsigned __int16)randVec[*(v239 - 1)];
              v242 = *v239;
              v243 = v238++ & v288;
              v244 = v281 & ((unsigned __int16)word_1802F8460[*v240] ^ (unsigned __int16)word_1802F8260[v242] ^ v241);
              a7[v243] = a6[v244];
              v239 = v240;
              a6[v244] = v237++;
            }
            while ( v237 <= v27 );
            v25 = v280;
            v31 = v310;
            v217 = v275;
            v21 = a9;
          }
          v234 = v268;
        }
        ++v27;
        ++v25;
        v287 = v27;
        v280 = v25;
        *(_WORD *)(a12 + 2 * v313) = v233;
        *(_BYTE *)(v313 + a11) = v232;
        v218 = ++v313;
        ++*(_WORD *)(v21 + 4LL * v234);
        if ( v27 >= v217 )
          break;
        v20 = a7;
        v19 = a6;
      }
    }
    v245 = v217 + 2;
    if ( v27 < v245 )
    {
      v246 = a5 - 1;
      v247 = v25;
      do
      {
        if ( v247 >= v309 )
          break;
        *(_WORD *)(a12 + 2 * v247) = 0;
        *(_BYTE *)(v247 + a11) = *(_BYTE *)(v27 + v31);
        ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v27 + v31));
        if ( v27 + 2 >= v245 )
        {
          v249 = v288 & (unsigned __int64)v27;
          if ( a7[v249] >= v27 )
            a7[v249] = ~v246;
        }
        else
        {
          v248 = v281 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v27 + v31)] ^ (unsigned __int16)word_1802F8260[*(unsigned __int8 *)(v27 + v31 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[*(unsigned __int8 *)(v27 + v31 + 2)]);
          a7[v27 & (unsigned __int64)v288] = a6[v248];
          a6[v248] = v27;
          v246 = a5 - 1;
        }
        ++v27;
        ++v25;
        ++v247;
      }
      while ( v27 < v245 );
    }
    goto LABEL_300;
  }
  v298 = 0;
  v121 = v28 - 1;
  v122 = 0;
  v279 = 0;
  v123 = 0;
  v276 = 0;
  v124 = 0;
  v301 = v121;
  if ( (int)v24 >= v29 )
    goto LABEL_168;
  v125 = 0LL;
  v292 = 0LL;
  do
  {
    if ( v125 >= v121 )
      break;
    v126 = v281 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v27 + v31)] ^ (unsigned __int16)word_1802F8260[*(unsigned __int8 *)(v27 + v31 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[*(unsigned __int8 *)(v27 + v31 + 2)]);
    v272 = a6[v126];
    v127 = v272;
    a7[v27 & (unsigned __int64)v288] = v272;
    v128 = 2;
    a6[v126] = v27;
    if ( ((v27 - a5 - v272) & -v285) >= 0 )
      goto LABEL_155;
    v129 = v27 + v31;
    v130 = -v285;
    v131 = v296;
    do
    {
      v263 = v127;
      v132 = v307;
      if ( v127 >= v131 )
        v132 = v31;
      v133 = v127 + v132;
      v257 = a7[v288 & (unsigned __int64)v127];
      if ( *(_WORD *)(v128 + v133 - 1) != *(_WORD *)(v128 + v129 - 1) )
        goto LABEL_150;
      v134 = 0;
      v135 = v129 - v133;
      v136 = -v133;
      do
      {
        if ( *(unsigned __int8 *)(v135 + v133) != *(unsigned __int8 *)v133 )
          break;
        ++v133;
        ++v134;
      }
      while ( v136 + v133 < 258 );
      if ( v128 >= v134 )
      {
        v129 = v27 + v31;
        v131 = v296;
LABEL_150:
        v137 = v272;
        goto LABEL_151;
      }
      v137 = v263;
      v128 = v134;
      v272 = v263;
      if ( v134 >= 258 )
        break;
      v129 = v27 + v31;
      v131 = v296;
LABEL_151:
      v127 = v257;
      ++v130;
    }
    while ( ((v27 - a5 - v257) & v130) < 0 );
    v27 = v287;
    v25 = v280;
    v122 = v298;
    v125 = v292;
    v21 = a9;
    v29 = v286;
    v123 = v279;
    v124 = v276;
    if ( v128 == 3 && v287 - v137 > 4096 )
      v128 = 2;
LABEL_155:
    if ( v122 > 1 )
    {
      if ( v122 < v128 || v122 <= 2 )
      {
        v280 = ++v25;
        *(_WORD *)(a12 + 2 * v125) = 0;
        *(_BYTE *)(v125 + a11) = v124;
        v292 = ++v125;
        ++*(_WORD *)(v21 + 4LL * v124);
      }
      else
      {
        v138 = v27 + 1;
        v27 = v122 + v27 - 2;
        if ( v138 <= v27 )
        {
          v139 = (unsigned __int8 *)(v138 + v31 + 1);
          v140 = v138;
          do
          {
            v141 = v139 + 1;
            v142 = (unsigned __int16)randVec[*(v139 - 1)];
            v143 = *v139;
            v144 = v140++ & v288;
            v145 = v281 & ((unsigned __int16)word_1802F8460[*v141] ^ (unsigned __int16)word_1802F8260[v143] ^ v142);
            a7[v144] = a6[v145];
            v139 = v141;
            a6[v145] = v138++;
          }
          while ( v138 <= v27 );
          v25 = v280;
          v31 = v310;
          v122 = v298;
          v21 = a9;
          v29 = v286;
        }
        v280 = ++v25;
        *(_WORD *)(a12 + 2 * v125) = v123;
        *(_BYTE *)(v125 + a11) = v122 - 3;
        ++v125;
        v128 = 0;
        v292 = v125;
        if ( v123 >= 0x101u )
          v146 = (unsigned __int8 *)&_ImageBase + ((v123 - 1LL) >> 7) + 3131968;
        else
          v146 = (unsigned __int8 *)&unk_1802FC93F + v123;
        ++*(_WORD *)(a10 + 4LL * *v146);
        ++*(_WORD *)(v21 + 4LL * byte_1802FC83D[v122] + 1028);
      }
    }
    v147 = v27;
    v123 = v27++ - v272;
    v279 = v123;
    v122 = v128;
    v298 = v128;
    v124 = *(_BYTE *)(v147 + v31);
    v121 = v301;
    v276 = v124;
    v287 = v27;
  }
  while ( v27 < v29 );
LABEL_168:
  if ( a15 >= 2 )
  {
    v29 += 258;
    v286 = v29;
    if ( v27 < v29 )
    {
      v148 = v25;
      v303 = v25;
      do
      {
        if ( v148 >= v121 )
          break;
        v264 = v27 - a5;
        v312 = (unsigned __int8 *)(v27 + v31);
        v149 = v281 & ((unsigned __int16)randVec[*v312] ^ (unsigned __int16)word_1802F8260[v312[1]] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[v312[2]]);
        v150 = a6[v149];
        v273 = v150;
        a7[v27 & (unsigned __int64)v288] = v150;
        a6[v149] = v27;
        v151 = 258;
        v152 = 2;
        if ( v29 - v27 < 258 )
          v151 = v29 - v27;
        si128.m128i_i64[0] = v151;
        if ( ((v264 - v150) & -v285) < 0 )
        {
          v153 = (unsigned __int8 *)(v27 + v31);
          v154 = v150;
          v155 = -v285;
          v156 = v151;
          do
          {
            v157 = v307;
            if ( v154 >= v296 )
              v157 = v31;
            v158 = v154 + v157;
            v293 = v154;
            v154 = a7[v288 & (unsigned __int64)v154];
            if ( *(_WORD *)(v152 + v158 - 1) != *(_WORD *)&v153[v152 - 1] )
              goto LABEL_187;
            v159 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v160 = &v153[-v158];
              v161 = -v158;
              do
              {
                if ( v160[v158] != *(unsigned __int8 *)v158 )
                  break;
                ++v158;
                ++v159;
              }
              while ( v161 + v158 < si128.m128i_i64[0] );
              v31 = v310;
              v153 = v312;
            }
            if ( v152 < v159 )
            {
              v162 = v293;
              v152 = v159;
              v273 = v293;
              if ( v159 >= v156 )
                break;
            }
            else
            {
LABEL_187:
              v162 = v273;
            }
            ++v155;
          }
          while ( ((v264 - v154) & v155) < 0 );
          v27 = v287;
          v25 = v280;
          v122 = v298;
          v21 = a9;
          v148 = v303;
          v29 = v286;
          v123 = v279;
          if ( v152 == 3 && v287 - v162 > 4096 )
            v152 = 2;
        }
        if ( v122 > 1 )
        {
          if ( v122 < v152 || v122 <= 2 )
          {
            v280 = ++v25;
            *(_WORD *)(a12 + 2 * v148) = 0;
            *(_BYTE *)(v148 + a11) = v276;
            ++v148;
            ++*(_WORD *)(v21 + 4LL * v276);
            v303 = v148;
          }
          else
          {
            v163 = v27 + 1;
            v27 = v122 + v27 - 2;
            if ( v163 <= v27 )
            {
              v164 = (unsigned __int8 *)(v163 + v31 + 1);
              v165 = v163;
              do
              {
                v166 = v164 + 1;
                v167 = (unsigned __int16)randVec[*(v164 - 1)];
                v168 = *v164;
                v169 = v165++ & v288;
                v170 = v281 & ((unsigned __int16)word_1802F8460[*v166] ^ (unsigned __int16)word_1802F8260[v168] ^ v167);
                a7[v169] = a6[v170];
                v164 = v166;
                a6[v170] = v163++;
              }
              while ( v163 <= v27 );
              v25 = v280;
              v31 = v310;
              v21 = a9;
              v148 = v303;
              v29 = v286;
            }
            v280 = ++v25;
            *(_WORD *)(a12 + 2 * v148) = v123;
            *(_BYTE *)(v148 + a11) = v122 - 3;
            ++v148;
            v152 = 0;
            v303 = v148;
            if ( v123 >= 0x101u )
              v171 = (unsigned __int8 *)&_ImageBase + ((v123 - 1LL) >> 7) + 3131968;
            else
              v171 = (unsigned __int8 *)&unk_1802FC93F + v123;
            ++*(_WORD *)(a10 + 4LL * *v171);
            ++*(_WORD *)(v21 + 4LL * byte_1802FC83D[v122] + 1028);
          }
        }
        v172 = v27;
        v123 = v27++ - v273;
        v279 = v123;
        v122 = v152;
        v298 = v152;
        v124 = *(_BYTE *)(v172 + v31);
        v121 = v301;
        v276 = v124;
        v287 = v27;
      }
      while ( v27 < v29 );
    }
  }
  if ( v122 <= 1 )
  {
    v183 = a11;
    goto LABEL_217;
  }
  if ( v122 <= 2 )
  {
    v184 = a12;
    v183 = a11;
    v185 = v25++;
    *(_WORD *)(a12 + 2 * v185) = 0;
    *(_BYTE *)(v185 + a11) = v124;
    ++*(_WORD *)(v21 + 4LL * v124);
  }
  else
  {
    v173 = v27 + 1;
    v27 = v122 + v27 - 1;
    if ( v173 < v27 )
    {
      v174 = v173;
      v175 = (unsigned __int8 *)(v173 + v31 + 1);
      do
      {
        v176 = v175 + 1;
        v177 = (unsigned __int16)randVec[*(v175 - 1)];
        v178 = *v175;
        v179 = v288 & v174++;
        v180 = v281 & ((unsigned __int16)word_1802F8460[*v176] ^ (unsigned __int16)word_1802F8260[v178] ^ v177);
        a7[v179] = a6[v180];
        v175 = v176;
        a6[v180] = v173++;
      }
      while ( v173 < v27 );
      v31 = v310;
      v21 = a9;
      v29 = v286;
      v123 = v279;
    }
    v181 = v25++;
    *(_WORD *)(a12 + 2 * v181) = v123;
    *(_BYTE *)(v181 + a11) = v122 - 3;
    if ( v123 >= 0x101u )
      v182 = (unsigned __int8 *)&_ImageBase + ((v123 - 1LL) >> 7) + 3131968;
    else
      v182 = (unsigned __int8 *)&unk_1802FC93F + v123;
    ++*(_WORD *)(a10 + 4LL * *v182);
    v183 = a11;
    ++*(_WORD *)(v21 + 4LL * byte_1802FC83D[v122] + 1028);
LABEL_217:
    v184 = a12;
  }
  if ( a15 >= 2 )
  {
    v186 = v29 + 2;
    if ( v27 < v186 )
    {
      v187 = a5 - 1;
      v188 = v25;
      do
      {
        if ( v188 >= v309 )
          break;
        *(_WORD *)(v184 + 2 * v188) = 0;
        *(_BYTE *)(v188 + v183) = *(_BYTE *)(v27 + v31);
        ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v27 + v31));
        if ( v27 + 2 >= v186 )
        {
          v190 = v288 & (unsigned __int64)v27;
          if ( a7[v190] >= v27 )
            a7[v190] = ~v187;
        }
        else
        {
          v189 = v281 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v27 + v31)] ^ (unsigned __int16)word_1802F8260[*(unsigned __int8 *)(v27 + v31 + 1)] ^ (unsigned __int64)(unsigned __int16)word_1802F8460[*(unsigned __int8 *)(v27 + v31 + 2)]);
          a7[v27 & (unsigned __int64)v288] = a6[v189];
          a6[v189] = v27;
          v187 = a5 - 1;
        }
        v183 = a11;
        ++v27;
        v184 = a12;
        ++v25;
        ++v188;
      }
      while ( v27 < v186 );
    }
  }
LABEL_300:
  *a1 += v27 - v296;
  *v316 += v296 - v27;
  *v317 = v27;
  *v315 -= v25;
  return 0LL;
}
