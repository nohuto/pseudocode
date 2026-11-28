/*
 * XREFs of inflate @ 0x1800BBC50
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BBAF8 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 * Callees:
 *     adler32 @ 0x1800BB90C (adler32.c)
 *     inflate_fast @ 0x1800BD4D0 (inflate_fast.c)
 *     updatewindow @ 0x1800BDC1C (updatewindow.c)
 *     inflate_table @ 0x1800BDD48 (inflate_table.c)
 *     crc32 @ 0x1800BE328 (crc32.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall inflate(unsigned __int8 **a1, int a2)
{
  unsigned __int8 **v2; // r10
  unsigned __int8 *v3; // rbx
  unsigned __int8 *v4; // r15
  unsigned __int8 *v5; // r14
  unsigned int v6; // esi
  int *v7; // r11
  unsigned int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  int v12; // eax
  int v13; // ecx
  __int64 v14; // r14
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v17; // esi
  unsigned int v18; // r11d
  unsigned int v19; // r9d
  unsigned int v20; // r10d
  unsigned int v21; // edx
  __int64 v22; // rsi
  unsigned int v23; // edx
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  unsigned int v26; // ecx
  unsigned int v27; // r10d
  int v28; // r9d
  unsigned int v29; // edx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // ecx
  unsigned __int8 *v36; // rdx
  unsigned int v37; // r8d
  unsigned int v38; // eax
  __int64 v39; // rdx
  int v40; // edi
  char v41; // cl
  unsigned __int8 *v42; // r8
  int v43; // edx
  __int64 v44; // rax
  unsigned int v45; // eax
  unsigned int v46; // ecx
  int v47; // eax
  bool v48; // zf
  const char *v49; // rax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  char v53; // al
  unsigned int v54; // r13d
  int v55; // eax
  int v56; // ecx
  int v57; // ecx
  unsigned int v58; // ecx
  bool v59; // cc
  unsigned int v60; // eax
  unsigned int v61; // edi
  __int64 v62; // rax
  unsigned int v63; // r14d
  int v64; // edi
  unsigned int v65; // ecx
  int v66; // r8d
  unsigned int v67; // r10d
  __int64 v68; // r8
  int v69; // r9d
  int v70; // eax
  unsigned int v71; // r13d
  int v72; // edx
  int v73; // edx
  __int16 v74; // r8
  int v75; // eax
  int v76; // eax
  int v77; // edx
  unsigned int v78; // r14d
  unsigned int v79; // edi
  unsigned int v80; // ecx
  int v81; // edx
  int v82; // r8d
  int v83; // eax
  __int64 result; // rax
  char v85; // cl
  unsigned int v86; // r13d
  char v87; // dl
  unsigned int v88; // ecx
  int v89; // eax
  unsigned int v90; // edx
  unsigned int v91; // eax
  __int16 v92; // cx
  int v93; // eax
  int *v94; // rdx
  int v95; // eax
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rax
  int v99; // eax
  unsigned int v100; // edx
  __int64 v101; // rcx
  __int64 v102; // r10
  unsigned int v103; // r9d
  unsigned int v104; // edx
  unsigned int v105; // edx
  unsigned int v106; // edi
  __int64 v107; // rax
  unsigned __int8 v108; // si
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  unsigned int v112; // edi
  __int64 v113; // rax
  unsigned __int8 v114; // si
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  int v118; // edx
  int v119; // ecx
  unsigned int v120; // r13d
  int v121; // edx
  int v122; // eax
  unsigned int v123; // edx
  __int64 v124; // rcx
  unsigned int v125; // r8d
  unsigned __int8 *v126; // rdx
  int v127; // eax
  int v128; // eax
  int v129; // eax
  int v130; // eax
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  int v135; // eax
  __int64 v136; // rax
  int v137; // eax
  __int64 v138; // rax
  int v139; // eax
  int v140; // eax
  int v141; // eax
  int v142; // eax
  __int64 v143; // rax
  __int64 v144; // rax
  int v145; // eax
  int v146; // ecx
  int v147; // eax
  int v148; // eax
  int v149; // r8d
  int v150; // eax
  __int64 v151; // rcx
  unsigned __int8 *v152; // rdx
  int v153; // eax
  unsigned int v154; // [rsp+30h] [rbp-48h]
  unsigned int v155; // [rsp+30h] [rbp-48h]
  unsigned __int8 *v156; // [rsp+38h] [rbp-40h]
  unsigned int v157; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v158; // [rsp+44h] [rbp-34h]
  unsigned int v159; // [rsp+48h] [rbp-30h]
  unsigned __int8 *v160; // [rsp+50h] [rbp-28h]
  int v161; // [rsp+58h] [rbp-20h] BYREF
  int v162; // [rsp+5Ch] [rbp-1Ch] BYREF
  int v163; // [rsp+60h] [rbp-18h] BYREF
  int v164; // [rsp+64h] [rbp-14h] BYREF
  int v165; // [rsp+68h] [rbp-10h] BYREF
  int v166; // [rsp+6Ch] [rbp-Ch]
  unsigned int v169; // [rsp+D0h] [rbp+58h]
  unsigned int v170; // [rsp+D8h] [rbp+60h]

  v2 = a1;
  if ( !a1 )
    return 4294967294LL;
  v3 = a1[5];
  if ( !v3 )
    return 4294967294LL;
  v4 = a1[2];
  v160 = v4;
  if ( !v4 )
    return 4294967294LL;
  v5 = *a1;
  v156 = *a1;
  if ( !*a1 )
  {
    if ( *((_DWORD *)a1 + 2) )
      return 4294967294LL;
  }
  if ( *(_DWORD *)v3 == 11 )
  {
    *(_DWORD *)v3 = 12;
    v4 = a1[2];
    v5 = *a1;
    v160 = v4;
    v156 = v5;
  }
  v6 = *((_DWORD *)a1 + 6);
  v7 = (int *)(v3 + 104);
  v8 = *((_DWORD *)a1 + 2);
  v9 = v6;
  v10 = *((_DWORD *)v3 + 16);
  v11 = *((_DWORD *)v3 + 17);
  v154 = v6;
  v158 = v6;
  v169 = v8;
  v159 = v8;
  v170 = 0;
  while ( 1 )
  {
LABEL_8:
    v12 = *(_DWORD *)v3;
    if ( *(_DWORD *)v3 == 20 )
      goto LABEL_9;
    if ( v12 != 25 )
      break;
    if ( !v6 )
      goto LABEL_134;
    *v4++ = v3[72];
    --v6;
    v160 = v4;
    v158 = v6;
    *(_DWORD *)v3 = 20;
  }
  switch ( v12 )
  {
    case 0:
      v43 = *((_DWORD *)v3 + 2);
      if ( v43 )
      {
        while ( v11 < 0x10 )
        {
          if ( !v8 )
            goto LABEL_134;
          v145 = *v5 << v11;
          --v8;
          ++v5;
          v169 = v8;
          v10 += v145;
          v156 = v5;
          v11 += 8;
        }
        if ( (v43 & 2) != 0 && v10 == 35615 )
        {
          *((_DWORD *)v3 + 6) = 0;
          LOWORD(v157) = -29921;
          v161 = *((_DWORD *)v3 + 6);
          ((void (__fastcall *)(unsigned int *, __int64, int *))g_pfnIppsCRC32_8u)(&v157, 2LL, &v161);
          v7 = (int *)(v3 + 104);
          v2 = a1;
          v9 = v154;
          v10 = 0;
          v11 = 0;
          *((_DWORD *)v3 + 6) = v161;
          *(_DWORD *)v3 = 1;
        }
        else
        {
          v44 = *((_QWORD *)v3 + 4);
          *((_DWORD *)v3 + 4) = 0;
          if ( v44 )
          {
            *(_DWORD *)(v44 + 64) = -1;
            v43 = *((_DWORD *)v3 + 2);
          }
          if ( (v43 & 1) != 0
            && (v10 >> 8) + ((unsigned __int8)v10 << 8) == 31 * (((v10 >> 8) + ((unsigned __int8)v10 << 8)) / 0x1F) )
          {
            if ( (v10 & 0xF) == 8 )
            {
              v45 = *((_DWORD *)v3 + 10);
              v11 -= 4;
              v10 >>= 4;
              v46 = (v10 & 0xF) + 8;
              if ( v45 )
              {
                if ( v46 > v45 )
                {
                  v9 = v154;
                  v2[4] = "invalid window size";
                  *(_DWORD *)v3 = 29;
                  goto LABEL_8;
                }
              }
              else
              {
                *((_DWORD *)v3 + 10) = v46;
              }
              *((_DWORD *)v3 + 5) = 1 << v46;
              v133 = adler32(0, 0LL, 0);
              v2 = a1;
              v7 = (int *)(v3 + 104);
              v9 = v154;
              *((_DWORD *)v3 + 6) = v133;
              *((_DWORD *)a1 + 19) = v133;
              *(_DWORD *)v3 = ~BYTE1(v10) & 2 | 9;
              v10 = 0;
              v11 = 0;
            }
            else
            {
              v9 = v154;
              v2[4] = "unknown compression method";
              *(_DWORD *)v3 = 29;
            }
          }
          else
          {
            v9 = v154;
            v2[4] = "incorrect header check";
            *(_DWORD *)v3 = 29;
          }
        }
      }
      else
      {
        v9 = v154;
        *(_DWORD *)v3 = 12;
      }
      goto LABEL_8;
    case 1:
      while ( 2 )
      {
        if ( v11 < 0x10 )
        {
          if ( v8 )
          {
            v139 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v139;
            v156 = v5;
            v11 += 8;
            continue;
          }
          goto LABEL_134;
        }
        break;
      }
      *((_DWORD *)v3 + 4) = v10;
      if ( (_BYTE)v10 == 8 )
      {
        if ( (v10 & 0xE000) != 0 )
        {
          v2[4] = "unknown header flags set";
          *(_DWORD *)v3 = 29;
        }
        else
        {
          v94 = (int *)*((_QWORD *)v3 + 4);
          LOWORD(v95) = v10;
          if ( v94 )
          {
            *v94 = BYTE1(v10) & 1;
            v95 = *((_DWORD *)v3 + 4);
          }
          if ( (v95 & 0x200) != 0 )
          {
            BYTE1(v157) = BYTE1(v10);
            LOBYTE(v157) = 8;
            v162 = *((_DWORD *)v3 + 6);
            ((void (__fastcall *)(unsigned int *, __int64, int *))g_pfnIppsCRC32_8u)(&v157, 2LL, &v162);
            *((_DWORD *)v3 + 6) = v162;
          }
          v10 = 0;
          *(_DWORD *)v3 = 2;
          v11 = 0;
LABEL_162:
          while ( v11 < 0x20 )
          {
            if ( !v8 )
              goto LABEL_134;
            v140 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v140;
            v156 = v5;
            v11 += 8;
          }
          v96 = *((_QWORD *)v3 + 4);
          if ( v96 )
            *(_DWORD *)(v96 + 4) = v10;
          if ( (*((_DWORD *)v3 + 4) & 0x200) != 0 )
          {
            v157 = v10;
            v163 = *((_DWORD *)v3 + 6);
            ((void (__fastcall *)(unsigned int *, __int64, int *))g_pfnIppsCRC32_8u)(&v157, 4LL, &v163);
            *((_DWORD *)v3 + 6) = v163;
          }
          v10 = 0;
          *(_DWORD *)v3 = 3;
          v11 = 0;
LABEL_168:
          while ( v11 < 0x10 )
          {
            if ( !v8 )
              goto LABEL_134;
            v141 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v141;
            v156 = v5;
            v11 += 8;
          }
          v97 = *((_QWORD *)v3 + 4);
          if ( v97 )
          {
            *(_DWORD *)(v97 + 8) = (unsigned __int8)v10;
            *(_DWORD *)(*((_QWORD *)v3 + 4) + 12LL) = v10 >> 8;
          }
          if ( (*((_DWORD *)v3 + 4) & 0x200) != 0 )
          {
            LOWORD(v157) = v10;
            v164 = *((_DWORD *)v3 + 6);
            ((void (__fastcall *)(unsigned int *, __int64, int *))g_pfnIppsCRC32_8u)(&v157, 2LL, &v164);
            *((_DWORD *)v3 + 6) = v164;
          }
          v10 = 0;
          *(_DWORD *)v3 = 4;
          v11 = 0;
LABEL_174:
          if ( (*((_DWORD *)v3 + 4) & 0x400) != 0 )
          {
            while ( v11 < 0x10 )
            {
              if ( !v8 )
                goto LABEL_134;
              v142 = *v5 << v11;
              --v8;
              ++v5;
              v169 = v8;
              v10 += v142;
              v156 = v5;
              v11 += 8;
            }
            v98 = *((_QWORD *)v3 + 4);
            *((_DWORD *)v3 + 18) = v10;
            if ( v98 )
              *(_DWORD *)(v98 + 24) = v10;
            if ( (*((_DWORD *)v3 + 4) & 0x200) != 0 )
            {
              LOWORD(v157) = v10;
              v165 = *((_DWORD *)v3 + 6);
              ((void (__fastcall *)(unsigned int *, __int64, int *))g_pfnIppsCRC32_8u)(&v157, 2LL, &v165);
              *((_DWORD *)v3 + 6) = v165;
            }
            v10 = 0;
            v11 = 0;
          }
          else
          {
            v143 = *((_QWORD *)v3 + 4);
            if ( v143 )
              *(_QWORD *)(v143 + 16) = 0LL;
          }
          *(_DWORD *)v3 = 5;
LABEL_182:
          v99 = *((_DWORD *)v3 + 4);
          if ( (v99 & 0x400) != 0 )
          {
            v100 = *((_DWORD *)v3 + 18);
            if ( v100 <= v169 )
              v8 = *((_DWORD *)v3 + 18);
            if ( v8 )
            {
              v101 = *((_QWORD *)v3 + 4);
              if ( v101 )
              {
                v102 = *(_QWORD *)(v101 + 16);
                if ( v102 )
                {
                  v103 = *(_DWORD *)(v101 + 24) - v100;
                  v104 = *(_DWORD *)(v101 + 28);
                  if ( v8 + v103 <= v104 )
                    v105 = v8;
                  else
                    v105 = v104 - v103;
                  memcpy_0((void *)(v102 + v103), v5, v105);
                  v99 = *((_DWORD *)v3 + 4);
                }
              }
              if ( (v99 & 0x200) != 0 )
                *((_DWORD *)v3 + 6) = crc32(*((unsigned int *)v3 + 6), v5, v8);
              *((_DWORD *)v3 + 18) -= v8;
              v169 -= v8;
              v100 = *((_DWORD *)v3 + 18);
              v5 += v8;
              v156 = v5;
            }
            if ( v100 )
              goto LABEL_134;
            v8 = v169;
          }
          *((_DWORD *)v3 + 18) = 0;
          *(_DWORD *)v3 = 6;
LABEL_197:
          if ( (*((_DWORD *)v3 + 4) & 0x800) != 0 )
          {
            if ( !v8 )
              goto LABEL_134;
            v106 = 0;
            do
            {
              v107 = v106++;
              v108 = v5[v107];
              v109 = *((_QWORD *)v3 + 4);
              if ( v109 )
              {
                v110 = *(_QWORD *)(v109 + 32);
                if ( v110 )
                {
                  v111 = *((unsigned int *)v3 + 18);
                  if ( (unsigned int)v111 < *(_DWORD *)(v109 + 40) )
                  {
                    *(_BYTE *)(v111 + v110) = v108;
                    ++*((_DWORD *)v3 + 18);
                  }
                }
              }
            }
            while ( v108 && v106 < v169 );
            v4 = v160;
            if ( (*((_DWORD *)v3 + 4) & 0x200) != 0 )
              *((_DWORD *)v3 + 6) = crc32(*((unsigned int *)v3 + 6), v5, v106);
            v169 -= v106;
            v5 += v106;
            v156 = v5;
            if ( v108 )
              goto LABEL_134;
          }
          else
          {
            v144 = *((_QWORD *)v3 + 4);
            if ( v144 )
              *(_QWORD *)(v144 + 32) = 0LL;
          }
          v8 = v169;
          *((_DWORD *)v3 + 18) = 0;
          *(_DWORD *)v3 = 7;
LABEL_210:
          if ( (*((_DWORD *)v3 + 4) & 0x1000) != 0 )
          {
            if ( !v8 )
              goto LABEL_134;
            v112 = 0;
            do
            {
              v113 = v112++;
              v114 = v5[v113];
              v115 = *((_QWORD *)v3 + 4);
              if ( v115 )
              {
                v116 = *(_QWORD *)(v115 + 48);
                if ( v116 )
                {
                  v117 = *((unsigned int *)v3 + 18);
                  if ( (unsigned int)v117 < *(_DWORD *)(v115 + 56) )
                  {
                    *(_BYTE *)(v117 + v116) = v114;
                    ++*((_DWORD *)v3 + 18);
                  }
                }
              }
            }
            while ( v114 && v112 < v169 );
            v4 = v160;
            if ( (*((_DWORD *)v3 + 4) & 0x200) != 0 )
              *((_DWORD *)v3 + 6) = crc32(*((unsigned int *)v3 + 6), v5, v112);
            v169 -= v112;
            v5 += v112;
            v156 = v5;
            if ( v114 )
              goto LABEL_134;
          }
          else
          {
            v136 = *((_QWORD *)v3 + 4);
            if ( v136 )
              *(_QWORD *)(v136 + 48) = 0LL;
          }
          v8 = v169;
          v7 = (int *)(v3 + 104);
          v6 = v158;
          v2 = a1;
          *(_DWORD *)v3 = 8;
LABEL_223:
          v118 = *((_DWORD *)v3 + 4);
          if ( (v118 & 0x200) != 0 )
          {
            while ( v11 < 0x10 )
            {
              if ( !v8 )
                goto LABEL_134;
              v137 = *v5 << v11;
              --v8;
              ++v5;
              v169 = v8;
              v10 += v137;
              v156 = v5;
              v11 += 8;
            }
            if ( v10 == *((unsigned __int16 *)v3 + 12) )
            {
              v10 = 0;
              v11 = 0;
              goto LABEL_280;
            }
            v9 = v154;
            v2[4] = "header crc mismatch";
            *(_DWORD *)v3 = 29;
          }
          else
          {
LABEL_280:
            v138 = *((_QWORD *)v3 + 4);
            if ( v138 )
            {
              *(_DWORD *)(v138 + 60) = (v118 >> 9) & 1;
              *(_DWORD *)(*((_QWORD *)v3 + 4) + 64LL) = 1;
            }
            v9 = v154;
            *((_DWORD *)v3 + 6) = 0;
            *((_DWORD *)v2 + 19) = 0;
            *(_DWORD *)v3 = 11;
          }
        }
      }
      else
      {
        v2[4] = "unknown compression method";
        *(_DWORD *)v3 = 29;
      }
      goto LABEL_8;
    case 2:
      goto LABEL_162;
    case 3:
      goto LABEL_168;
    case 4:
      goto LABEL_174;
    case 5:
      goto LABEL_182;
    case 6:
      goto LABEL_197;
    case 7:
      goto LABEL_210;
    case 8:
      goto LABEL_223;
    case 9:
      while ( 2 )
      {
        if ( v11 < 0x20 )
        {
          if ( v8 )
          {
            v134 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v134;
            v156 = v5;
            v11 += 8;
            continue;
          }
          goto LABEL_134;
        }
        break;
      }
      v11 = 0;
      v51 = HIBYTE(v10) + (((v10 << 16) + (v10 & 0xFF00)) << 8) + ((v10 >> 8) & 0xFF00);
      v10 = 0;
      *((_DWORD *)v3 + 6) = v51;
      *((_DWORD *)v2 + 19) = v51;
      *(_DWORD *)v3 = 10;
LABEL_81:
      if ( !*((_DWORD *)v3 + 3) )
      {
        v2[2] = v4;
        result = 2LL;
        *((_DWORD *)v2 + 6) = v6;
        *v2 = v5;
        *((_DWORD *)v2 + 2) = v8;
        *((_DWORD *)v3 + 16) = v10;
        *((_DWORD *)v3 + 17) = v11;
        return result;
      }
      v52 = adler32(0, 0LL, 0);
      v2 = a1;
      v7 = (int *)(v3 + 104);
      v9 = v154;
      *((_DWORD *)v3 + 6) = v52;
      *((_DWORD *)a1 + 19) = v52;
      *(_DWORD *)v3 = 11;
LABEL_83:
      if ( (unsigned int)(a2 - 5) <= 1 )
        goto LABEL_134;
LABEL_84:
      if ( *((_DWORD *)v3 + 1) )
      {
        *(_DWORD *)v3 = 26;
        v119 = v11 & 7;
        v10 >>= v119;
        v11 -= v119;
      }
      else
      {
        while ( v11 < 3 )
        {
          if ( !v8 )
            goto LABEL_134;
          v132 = *v5 << v11;
          --v8;
          ++v5;
          v169 = v8;
          v10 += v132;
          v156 = v5;
          v11 += 8;
        }
        v53 = v10;
        v54 = v10 >> 1;
        *((_DWORD *)v3 + 1) = v53 & 1;
        switch ( v54 & 3 )
        {
          case 0u:
            *(_DWORD *)v3 = 13;
            goto LABEL_90;
          case 1u:
            *((_QWORD *)v3 + 11) = "`\a";
            *((_QWORD *)v3 + 12) = &unk_1802F90D0;
            *v7 = 9;
            *((_DWORD *)v3 + 27) = 5;
            *(_DWORD *)v3 = 19;
            if ( a2 == 6 )
            {
              v10 = v54 >> 2;
              v11 -= 3;
LABEL_134:
              v78 = v170;
              goto LABEL_135;
            }
            goto LABEL_90;
          case 2u:
            *(_DWORD *)v3 = 16;
LABEL_90:
            v10 = v54 >> 2;
            v11 -= 3;
            goto LABEL_8;
        }
        if ( (v54 & 3) != 3 )
          goto LABEL_90;
        v10 = v54 >> 2;
        v2[4] = "invalid block type";
        v11 -= 3;
        *(_DWORD *)v3 = 29;
      }
      goto LABEL_8;
    case 10:
      goto LABEL_81;
    case 11:
      goto LABEL_83;
    case 12:
      goto LABEL_84;
    case 13:
      v56 = v11 & 7;
      v10 >>= v56;
      v11 -= v56;
      while ( 2 )
      {
        if ( v11 < 0x20 )
        {
          if ( v8 )
          {
            v135 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v135;
            v156 = v5;
            v11 += 8;
            continue;
          }
          goto LABEL_134;
        }
        break;
      }
      v57 = (unsigned __int16)v10;
      if ( (unsigned __int16)v10 == ~v10 >> 16 )
      {
        v10 = 0;
        *((_DWORD *)v3 + 18) = v57;
        v11 = 0;
        *(_DWORD *)v3 = 14;
        if ( a2 == 6 )
          goto LABEL_134;
LABEL_97:
        *(_DWORD *)v3 = 15;
LABEL_98:
        v58 = *((_DWORD *)v3 + 18);
        if ( v58 )
        {
          v59 = v58 <= v8;
          v60 = v8;
          v61 = v6;
          if ( v59 )
            v60 = *((_DWORD *)v3 + 18);
          if ( v60 <= v6 )
            v61 = v60;
          if ( !v61 )
            goto LABEL_134;
          memcpy_0(v4, v5, v61);
          v169 -= v61;
          v7 = (int *)(v3 + 104);
          *((_DWORD *)v3 + 18) -= v61;
          v6 -= v61;
          v2 = a1;
          v9 = v154;
          v62 = v61;
          v8 = v169;
          v5 += v62;
          v4 += v62;
          v156 = v5;
          v160 = v4;
          v158 = v6;
        }
        else
        {
          *(_DWORD *)v3 = 11;
        }
      }
      else
      {
        v2[4] = "invalid stored block lengths";
        *(_DWORD *)v3 = 29;
      }
      goto LABEL_8;
    case 14:
      goto LABEL_97;
    case 15:
      goto LABEL_98;
    case 16:
      while ( 2 )
      {
        if ( v11 < 0xE )
        {
          if ( v8 )
          {
            v129 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v129;
            v156 = v5;
            v11 += 8;
            continue;
          }
          goto LABEL_134;
        }
        break;
      }
      v85 = v10;
      v11 -= 14;
      v86 = v10 >> 5;
      v87 = v86;
      v88 = (v85 & 0x1F) + 257;
      v86 >>= 5;
      *((_DWORD *)v3 + 29) = v88;
      v89 = v86 & 0xF;
      v10 = v86 >> 4;
      v90 = (v87 & 0x1F) + 1;
      *((_DWORD *)v3 + 30) = v90;
      *((_DWORD *)v3 + 28) = v89 + 4;
      if ( v88 > 0x11E || v90 > 0x1E )
      {
        v9 = v154;
        v2[4] = "too many length or distance symbols";
        *(_DWORD *)v3 = 29;
      }
      else
      {
        *((_DWORD *)v3 + 31) = 0;
        *(_DWORD *)v3 = 17;
LABEL_149:
        while ( 1 )
        {
          v91 = *((_DWORD *)v3 + 31);
          if ( v91 >= *((_DWORD *)v3 + 28) )
            break;
          while ( v11 < 3 )
          {
            if ( !v8 )
              goto LABEL_134;
            v93 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v93;
            v156 = v5;
            v11 += 8;
          }
          v92 = v10 & 7;
          v10 >>= 3;
          *(_WORD *)&v3[2 * (unsigned __int16)word_18031D220[(*((_DWORD *)v3 + 31))++] + 136] = v92;
          v11 -= 3;
        }
        if ( v91 < 0x13 )
        {
          do
            *(_WORD *)&v3[2 * (unsigned __int16)word_18031D220[(*((_DWORD *)v3 + 31))++] + 136] = 0;
          while ( *((_DWORD *)v3 + 31) < 0x13u );
        }
        *v7 = 7;
        *((_QWORD *)v3 + 11) = v3 + 1352;
        *((_QWORD *)v3 + 16) = v3 + 1352;
        v170 = inflate_table(0, (int)v3 + 136, 19, (int)v3 + 128, (__int64)v7, (__int64)(v3 + 776));
        v7 = (int *)(v3 + 104);
        if ( v170 )
        {
          v2 = a1;
          a1[4] = "invalid code lengths set";
          *(_DWORD *)v3 = 29;
LABEL_16:
          v9 = v154;
        }
        else
        {
          *(_DWORD *)v3 = 18;
          *((_DWORD *)v3 + 31) = 0;
LABEL_110:
          v65 = *((_DWORD *)v3 + 31);
          while ( 1 )
          {
            v66 = *((_DWORD *)v3 + 29);
            v67 = v66 + *((_DWORD *)v3 + 30);
            if ( v65 >= v67 )
              break;
            v68 = *((_QWORD *)v3 + 11);
            v69 = (1 << *v7) - 1;
            while ( 1 )
            {
              v166 = *(_DWORD *)(v68 + 4LL * (v10 & v69));
              if ( BYTE1(v166) <= v11 )
                break;
              if ( !v8 )
                goto LABEL_134;
              v70 = *v5 << v11;
              --v8;
              ++v5;
              v169 = v8;
              v10 += v70;
              v156 = v5;
              v11 += 8;
            }
            if ( HIWORD(v166) < 0x10u )
            {
              while ( v11 < BYTE1(v166) )
              {
                if ( !v8 )
                  goto LABEL_134;
                v75 = *v5 << v11;
                --v8;
                ++v5;
                v169 = v8;
                v10 += v75;
                v156 = v5;
                v11 += 8;
              }
              v10 >>= SBYTE1(v166);
              v11 -= BYTE1(v166);
              *(_WORD *)&v3[2 * (*((_DWORD *)v3 + 31))++ + 136] = HIWORD(v166);
              goto LABEL_110;
            }
            if ( HIWORD(v166) == 16 )
            {
              while ( v11 < (unsigned int)BYTE1(v166) + 2 )
              {
                if ( !v8 )
                  goto LABEL_134;
                v128 = *v5 << v11;
                --v8;
                ++v5;
                v169 = v8;
                v10 += v128;
                v156 = v5;
                v11 += 8;
              }
              v76 = *((_DWORD *)v3 + 31);
              v10 >>= SBYTE1(v166);
              v11 -= BYTE1(v166);
              if ( !v76 )
              {
LABEL_131:
                v2 = a1;
                a1[4] = "invalid bit length repeat";
                *(_DWORD *)v3 = 29;
                goto LABEL_16;
              }
              v11 -= 2;
              v77 = v10 & 3;
              v10 >>= 2;
              v73 = v77 + 3;
              v74 = *(_WORD *)&v3[2 * (v76 - 1) + 136];
            }
            else if ( HIWORD(v166) == 17 )
            {
              while ( v11 < (unsigned int)BYTE1(v166) + 3 )
              {
                if ( !v8 )
                  goto LABEL_134;
                v130 = *v5 << v11;
                --v8;
                ++v5;
                v169 = v8;
                v10 += v130;
                v156 = v5;
                v11 += 8;
              }
              v71 = v10 >> SBYTE1(v166);
              v11 += -3 - BYTE1(v166);
              v72 = v71 & 7;
              v10 = v71 >> 3;
              v73 = v72 + 3;
              v74 = 0;
            }
            else
            {
              while ( v11 < (unsigned int)BYTE1(v166) + 7 )
              {
                if ( !v8 )
                  goto LABEL_134;
                v131 = *v5 << v11;
                --v8;
                ++v5;
                v169 = v8;
                v10 += v131;
                v156 = v5;
                v11 += 8;
              }
              v120 = v10 >> SBYTE1(v166);
              v11 += -7 - BYTE1(v166);
              v121 = v120 & 0x7F;
              v10 = v120 >> 7;
              v73 = v121 + 11;
              v74 = 0;
            }
            if ( v73 + *((_DWORD *)v3 + 31) > v67 )
              goto LABEL_131;
            do
            {
              *(_WORD *)&v3[2 * *((unsigned int *)v3 + 31) + 136] = v74;
              v65 = *((_DWORD *)v3 + 31) + 1;
              *((_DWORD *)v3 + 31) = v65;
              --v73;
            }
            while ( v73 );
          }
          v2 = a1;
          v9 = v154;
          if ( *(_DWORD *)v3 != 29 )
          {
            if ( *((_WORD *)v3 + 324) )
            {
              *v7 = 9;
              *((_QWORD *)v3 + 16) = v3 + 1352;
              *((_QWORD *)v3 + 11) = v3 + 1352;
              v170 = inflate_table(1, (int)v3 + 136, v66, (int)v3 + 128, (__int64)v7, (__int64)(v3 + 776));
              if ( v170 )
              {
                v2 = a1;
                v49 = "invalid literal/lengths set";
                v8 = v169;
                v7 = (int *)(v3 + 104);
                v6 = v158;
                goto LABEL_76;
              }
              v149 = *((_DWORD *)v3 + 30);
              *((_QWORD *)v3 + 12) = *((_QWORD *)v3 + 16);
              v150 = *((_DWORD *)v3 + 29) + 68;
              *((_DWORD *)v3 + 27) = 6;
              v170 = inflate_table(2, (int)v3 + 2 * v150, v149, (int)v3 + 128, (__int64)(v3 + 108), (__int64)(v3 + 776));
              if ( v170 )
              {
                v2 = a1;
                v49 = "invalid distances set";
                v8 = v169;
                v7 = (int *)(v3 + 104);
                v6 = v158;
                goto LABEL_76;
              }
              *(_DWORD *)v3 = 19;
              if ( a2 == 6 )
              {
                v78 = 0;
                goto LABEL_135;
              }
              v8 = v169;
              v7 = (int *)(v3 + 104);
              v6 = v158;
              v2 = a1;
LABEL_331:
              *(_DWORD *)v3 = 20;
LABEL_9:
              if ( v6 < 0x102 || v8 < 6 )
              {
                v13 = *v7;
                v14 = *((_QWORD *)v3 + 11);
                *((_DWORD *)v3 + 1783) = 0;
                while ( 1 )
                {
                  v15 = *(_DWORD *)(v14 + 4LL * (v10 & ((1 << v13) - 1)));
                  v16 = v15 >> 8;
                  v17 = HIWORD(v15);
                  v18 = HIWORD(v15);
                  if ( BYTE1(v15) <= v11 )
                    break;
                  if ( !v8 )
                    goto LABEL_134;
                  v169 = --v8;
                  v10 += *v156++ << v11;
                  v11 += 8;
                }
                LOBYTE(v19) = v15;
                LOBYTE(v20) = BYTE1(v15);
                if ( (_BYTE)v15 && (v15 & 0xF0) == 0 )
                {
                  v40 = BYTE1(v15);
                  v41 = v15;
                  v42 = v156;
                  while ( 1 )
                  {
                    v19 = *(_DWORD *)(v14 + 4LL * (v17 + ((v10 & ((1 << (v40 + v41)) - 1)) >> v40)));
                    v20 = v19 >> 8;
                    v18 = HIWORD(v19);
                    if ( v40 + (unsigned int)BYTE1(v19) <= v11 )
                      break;
                    if ( !v169 )
                      goto LABEL_134;
                    --v169;
                    v122 = *v42++;
                    v10 += v122 << v11;
                    v156 = v42;
                    v11 += 8;
                  }
                  v10 >>= v40;
                  LOBYTE(v16) = BYTE1(v19);
                  v11 -= v40;
                  *((_DWORD *)v3 + 1783) = v40;
                  v8 = v169;
                }
                *((_DWORD *)v3 + 1783) += (unsigned __int8)v20;
                v10 >>= v20;
                v11 -= (unsigned __int8)v16;
                *((_DWORD *)v3 + 18) = v18;
                if ( !(_BYTE)v19 )
                {
                  *(_DWORD *)v3 = 25;
LABEL_15:
                  v5 = v156;
                  v7 = (int *)(v3 + 104);
                  v2 = a1;
                  v6 = v158;
                  goto LABEL_16;
                }
                if ( (v19 & 0x20) != 0 )
                {
                  *((_DWORD *)v3 + 1783) = -1;
                  *(_DWORD *)v3 = 11;
                  goto LABEL_15;
                }
                v5 = v156;
                if ( (v19 & 0x40) != 0 )
                {
                  v2 = a1;
                  v6 = v158;
                  v7 = (int *)(v3 + 104);
                  v9 = v154;
                  a1[4] = "invalid literal/length code";
                  *(_DWORD *)v3 = 29;
                }
                else
                {
                  *(_DWORD *)v3 = 21;
                  *((_DWORD *)v3 + 20) = v19 & 0xF;
LABEL_26:
                  v21 = *((_DWORD *)v3 + 20);
                  if ( v21 )
                  {
                    while ( v11 < v21 )
                    {
                      if ( !v8 )
                        goto LABEL_134;
                      v55 = *v5 << v11;
                      --v8;
                      ++v5;
                      v169 = v8;
                      v10 += v55;
                      v156 = v5;
                      v11 += 8;
                    }
                    v11 -= v21;
                    v50 = v10 & ((1 << v21) - 1);
                    v10 >>= v21;
                    *((_DWORD *)v3 + 18) += v50;
                    *((_DWORD *)v3 + 1783) += v21;
                  }
                  *((_DWORD *)v3 + 1784) = *((_DWORD *)v3 + 18);
                  *(_DWORD *)v3 = 22;
LABEL_28:
                  v22 = *((_QWORD *)v3 + 12);
                  while ( 1 )
                  {
                    v23 = *(_DWORD *)(v22 + 4LL * (v10 & ((1 << *((_DWORD *)v3 + 27)) - 1)));
                    v24 = v23 >> 8;
                    v25 = HIWORD(v23);
                    v26 = v23 >> 8;
                    v27 = HIWORD(v23);
                    if ( BYTE1(v23) <= v11 )
                      break;
                    if ( !v8 )
                      goto LABEL_134;
                    v47 = *v5 << v11;
                    --v8;
                    ++v5;
                    v169 = v8;
                    v10 += v47;
                    v156 = v5;
                    v11 += 8;
                  }
                  if ( (v23 & 0xF0) != 0 )
                  {
                    v28 = *((_DWORD *)v3 + 1783);
                  }
                  else
                  {
                    v63 = v169;
                    v64 = 1 << (BYTE1(v23) + v23);
                    while ( 1 )
                    {
                      v23 = *(_DWORD *)(v22 + 4LL * (v25 + ((v10 & (v64 - 1)) >> v26)));
                      v24 = v23 >> 8;
                      v27 = HIWORD(v23);
                      if ( (unsigned __int8)v26 + (unsigned int)BYTE1(v23) <= v11 )
                        break;
                      if ( !v63 )
                        goto LABEL_134;
                      v169 = --v63;
                      v10 += *v156++ << v11;
                      v11 += 8;
                    }
                    v11 -= (unsigned __int8)v26;
                    v10 >>= v26;
                    v28 = (unsigned __int8)v26 + *((_DWORD *)v3 + 1783);
                  }
                  v8 = v169;
                  v7 = (int *)(v3 + 104);
                  v6 = v158;
                  v5 = v156;
                  v10 >>= v24;
                  v11 -= (unsigned __int8)v24;
                  *((_DWORD *)v3 + 1783) = v28 + (unsigned __int8)v24;
                  if ( (v23 & 0x40) != 0 )
                  {
                    v2 = a1;
                    v49 = "invalid distance code";
LABEL_76:
                    v2[4] = (unsigned __int8 *)v49;
                    *(_DWORD *)v3 = 29;
                    goto LABEL_16;
                  }
                  *((_DWORD *)v3 + 19) = v27;
                  v2 = a1;
                  *((_DWORD *)v3 + 20) = v23 & 0xF;
                  *(_DWORD *)v3 = 23;
LABEL_34:
                  v29 = *((_DWORD *)v3 + 20);
                  if ( v29 )
                  {
                    while ( v11 < v29 )
                    {
                      if ( !v8 )
                        goto LABEL_134;
                      v30 = *v5 << v11;
                      --v8;
                      ++v5;
                      v169 = v8;
                      v10 += v30;
                      v156 = v5;
                      v11 += 8;
                    }
                    v11 -= v29;
                    v31 = v10 & ((1 << v29) - 1);
                    v10 >>= v29;
                    *((_DWORD *)v3 + 19) += v31;
                    *((_DWORD *)v3 + 1783) += v29;
                  }
                  v9 = v154;
                  *(_DWORD *)v3 = 24;
LABEL_40:
                  if ( !v6 )
                    goto LABEL_134;
                  v32 = *((unsigned int *)v3 + 19);
                  if ( (unsigned int)v32 <= v9 - v6 )
                  {
                    v35 = *((_DWORD *)v3 + 18);
                    v36 = &v4[-v32];
                    v37 = v35;
                    goto LABEL_47;
                  }
                  v33 = v32 - (v9 - v6);
                  if ( v33 > *((_DWORD *)v3 + 12) && *((_DWORD *)v3 + 1782) )
                  {
                    v2[4] = "invalid distance too far back";
                    *(_DWORD *)v3 = 29;
                  }
                  else
                  {
                    v34 = *((_DWORD *)v3 + 13);
                    if ( v33 > v34 )
                    {
                      v33 -= v34;
                      v34 = *((_DWORD *)v3 + 11);
                    }
                    v35 = *((_DWORD *)v3 + 18);
                    v36 = (unsigned __int8 *)(*((_QWORD *)v3 + 7) + v34 - v33);
                    v37 = v35;
                    if ( v33 <= v35 )
                      v37 = v33;
LABEL_47:
                    v38 = v6;
                    if ( v37 <= v6 )
                      v38 = v37;
                    v6 -= v38;
                    v158 = v6;
                    v39 = v36 - v4;
                    *((_DWORD *)v3 + 18) = v35 - v38;
                    do
                    {
                      *v4 = v4[v39];
                      ++v4;
                      --v38;
                    }
                    while ( v38 );
                    v9 = v154;
                    v160 = v4;
                    if ( !*((_DWORD *)v3 + 18) )
                      *(_DWORD *)v3 = 20;
                  }
                }
              }
              else
              {
                v2[2] = v4;
                *((_DWORD *)v2 + 6) = v6;
                *v2 = v5;
                *((_DWORD *)v2 + 2) = v8;
                *((_DWORD *)v3 + 16) = v10;
                *((_DWORD *)v3 + 17) = v11;
                inflate_fast(v2);
                v48 = *(_DWORD *)v3 == 11;
                v7 = (int *)(v3 + 104);
                v2 = a1;
                v10 = *((_DWORD *)v3 + 16);
                v11 = *((_DWORD *)v3 + 17);
                v9 = v154;
                v4 = a1[2];
                v5 = *a1;
                v6 = *((_DWORD *)a1 + 6);
                v8 = *((_DWORD *)a1 + 2);
                v160 = v4;
                v156 = v5;
                v158 = v6;
                v169 = v8;
                if ( v48 )
                {
                  *((_DWORD *)v3 + 1783) = -1;
                  v7 = (int *)(v3 + 104);
                }
              }
            }
            else
            {
              v2 = a1;
              a1[4] = "invalid code -- missing end-of-block";
              *(_DWORD *)v3 = 29;
            }
          }
        }
      }
      goto LABEL_8;
    case 17:
      goto LABEL_149;
    case 18:
      goto LABEL_110;
    case 19:
      goto LABEL_331;
    case 21:
      goto LABEL_26;
    case 22:
      goto LABEL_28;
    case 23:
      goto LABEL_34;
    case 24:
      goto LABEL_40;
    case 26:
      if ( !*((_DWORD *)v3 + 2) )
        goto LABEL_307;
      while ( 2 )
      {
        if ( v11 < 0x20 )
        {
          if ( v8 )
          {
            v148 = *v5 << v11;
            --v8;
            ++v5;
            v169 = v8;
            v10 += v148;
            v156 = v5;
            v11 += 8;
            continue;
          }
          goto LABEL_134;
        }
        break;
      }
      v123 = v9 - v6;
      *((_DWORD *)v2 + 7) += v123;
      *((_DWORD *)v3 + 7) += v123;
      v155 = v123;
      if ( v123 )
      {
        v124 = *((unsigned int *)v3 + 6);
        v125 = v123;
        v126 = &v4[-v123];
        if ( *((_DWORD *)v3 + 4) )
          v127 = crc32(v124, v126, v155);
        else
          v127 = adler32(v124, v126, v125);
        v2 = a1;
        v7 = (int *)(v3 + 104);
        *((_DWORD *)v3 + 6) = v127;
        *((_DWORD *)a1 + 19) = v127;
      }
      v9 = v6;
      v154 = v6;
      v146 = v10;
      if ( !*((_DWORD *)v3 + 4) )
        v146 = HIBYTE(v10) + ((v10 >> 8) & 0xFF00) + (((v10 << 16) + (v10 & 0xFF00)) << 8);
      if ( v146 != *((_DWORD *)v3 + 6) )
      {
        v2[4] = "incorrect data check";
        *(_DWORD *)v3 = 29;
        goto LABEL_8;
      }
      v10 = 0;
      v11 = 0;
LABEL_307:
      *(_DWORD *)v3 = 27;
LABEL_308:
      if ( !*((_DWORD *)v3 + 2) || !*((_DWORD *)v3 + 4) )
        goto LABEL_322;
      while ( v11 < 0x20 )
      {
        if ( !v8 )
          goto LABEL_134;
        v147 = *v5 << v11;
        --v8;
        ++v5;
        v169 = v8;
        v10 += v147;
        v156 = v5;
        v11 += 8;
      }
      if ( v10 != *((_DWORD *)v3 + 7) )
      {
        v2[4] = "incorrect length check";
        *(_DWORD *)v3 = 29;
        goto LABEL_8;
      }
      v10 = 0;
      v11 = 0;
LABEL_322:
      *(_DWORD *)v3 = 28;
LABEL_323:
      v78 = 1;
LABEL_135:
      *((_DWORD *)a1 + 6) = v158;
      *((_DWORD *)a1 + 2) = v169;
      *a1 = v156;
      a1[2] = v4;
      v48 = *((_DWORD *)v3 + 11) == 0;
      *((_DWORD *)v3 + 16) = v10;
      *((_DWORD *)v3 + 17) = v11;
      if ( v48 && (*(int *)v3 >= 26 || v154 == *((_DWORD *)a1 + 6)) || !(unsigned int)updatewindow(a1, v154) )
      {
        v79 = v154 - *((_DWORD *)a1 + 6);
        v80 = v159 - *((_DWORD *)a1 + 2);
        *((_DWORD *)a1 + 3) += v80;
        *((_DWORD *)a1 + 7) += v79;
        *((_DWORD *)v3 + 7) += v79;
        v48 = *((_DWORD *)v3 + 2) == 0;
        v159 = v80;
        if ( !v48 && v79 )
        {
          v151 = *((unsigned int *)v3 + 6);
          v152 = &a1[2][-v79];
          if ( *((_DWORD *)v3 + 4) )
            v153 = crc32(v151, v152, v79);
          else
            v153 = adler32(v151, v152, v79);
          *((_DWORD *)v3 + 6) = v153;
          *((_DWORD *)a1 + 19) = v153;
        }
        v81 = 128;
        v82 = 0;
        v83 = *(_DWORD *)v3;
        if ( *(_DWORD *)v3 != 11 )
          v81 = 0;
        if ( v83 == 19 || v83 == 14 )
          v82 = 256;
        v48 = v159 == 0;
        *((_DWORD *)a1 + 18) = v82 + *((_DWORD *)v3 + 17) + v81 + (*((_DWORD *)v3 + 1) != 0 ? 0x40 : 0);
        if ( (v48 && !v79 || a2 == 4) && !v78 )
          return (unsigned int)-5;
        return v78;
      }
      else
      {
        *(_DWORD *)v3 = 30;
        return 4294967292LL;
      }
    case 27:
      goto LABEL_308;
    case 28:
      goto LABEL_323;
    case 29:
      v78 = -3;
      goto LABEL_135;
    case 30:
      return 4294967292LL;
    default:
      return 4294967294LL;
  }
}
