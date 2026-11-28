/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C0204D64
 * Callers:
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0167700 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01FD13C (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     Feature_2475585848__private_IsEnabledDeviceUsage @ 0x1C0034DC0 (Feature_2475585848__private_IsEnabledDeviceUsage.c)
 *     RtlULongMult @ 0x1C0044A0C (RtlULongMult.c)
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v6; // edx
  __int16 v7; // cx
  unsigned int v8; // r11d
  ULONG v9; // ebp
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // r8d
  int v14; // edx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rdx
  int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  _WORD *v21; // r8
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // r8d
  int v26; // edx
  unsigned int v27; // r9d
  unsigned int v28; // r14d
  _WORD *v29; // r8
  unsigned int v30; // r10d
  _WORD *v31; // r9
  int v32; // edi
  unsigned int v33; // r8d
  _WORD *v34; // rdx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // r8d
  ULONG v44; // ebp
  _WORD *v45; // rdx
  __int64 v46; // r15
  ULONG *v47; // r10
  ULONG v48; // r14d
  ULONG v49; // r11d
  int v50; // edx
  __int64 v51; // r15
  unsigned int v52; // r8d
  _WORD *v53; // rdx
  int v54; // ecx
  unsigned int v55; // r9d
  _WORD *v56; // r8
  int v57; // eax
  unsigned int v58; // r8d
  unsigned int v59; // r10d
  _WORD *v60; // rdx
  int v61; // r9d
  unsigned __int16 *v62; // rdx
  unsigned int v63; // r8d
  int v64; // edx
  unsigned int v65; // r8d
  _WORD *v66; // rdx
  unsigned int v67; // r8d
  unsigned int v68; // ebp
  _WORD *v69; // rdx
  unsigned int v70; // r15d
  unsigned __int16 *v71; // r8
  int v72; // edx
  unsigned int v73; // r9d
  _WORD *v74; // r8
  unsigned int v75; // r8d
  unsigned int v76; // ebp
  _WORD *v77; // rdx
  unsigned int v78; // r11d
  _WORD *v79; // rcx
  unsigned int v80; // r8d
  unsigned int v81; // r9d
  unsigned int v82; // edi
  unsigned int v83; // r9d
  __int64 v84; // r10
  unsigned int v86; // [rsp+60h] [rbp+8h]
  unsigned int v87; // [rsp+60h] [rbp+8h]
  ULONG pulResult; // [rsp+68h] [rbp+10h] BYREF
  ULONG v89; // [rsp+78h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v6 < 0x20) )
  {
    if ( a3 )
      *a3 = 4;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
      *a3 = 0;
    return 0;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  v86 = v10;
  if ( v8 < 8 || v10 < 0x18 || v10 > v6 - 4 && v10 != v6 )
    goto LABEL_77;
  v11 = *v3;
  if ( v11 <= 0xA )
  {
    if ( v11 != 10 )
    {
      if ( v11 <= 5 )
      {
        if ( v11 != 5 )
        {
          if ( *v3 )
          {
            if ( v11 <= 2 )
              goto LABEL_76;
            if ( v11 != 3 )
            {
              if ( v8 >= 0xC )
              {
                LODWORD(v12) = (_DWORD)v3 + 8;
                v13 = *((_DWORD *)v3 + 2);
                if ( v13 - 1 <= 0x3FF )
                {
                  v9 = 8 * v13 + 12;
                  if ( v8 >= v9 )
                  {
                    v14 = 0;
                    if ( v13 )
                    {
                      while ( 1 )
                      {
                        v15 = (__int64)&v3[4 * v14 + 6];
                        if ( *(_WORD *)(v15 + 4) )
                          goto LABEL_206;
                        if ( ++v14 >= v13 )
                          goto LABEL_76;
                      }
                    }
                    goto LABEL_76;
                  }
                }
LABEL_131:
                if ( a3 )
                {
                  v54 = v12 - a1;
                  goto LABEL_248;
                }
                return 0;
              }
LABEL_77:
              if ( !a3 )
                return 0;
              v32 = (_DWORD)v3 - a1 + 4;
              goto LABEL_79;
            }
            v9 = 16;
            if ( v8 < 0x10 )
              goto LABEL_77;
            v16 = v3 + 4;
            goto LABEL_144;
          }
LABEL_104:
          v9 = *((_DWORD *)v3 + 1);
          goto LABEL_76;
        }
        if ( v8 < 0x2A )
          goto LABEL_77;
        v17 = v3 + 4;
        if ( !v3[6] )
        {
          v18 = (_DWORD)v3 + 16;
          v19 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v19 + 42;
          if ( v8 >= v9 )
          {
            v20 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v21 = v3 + 11;
              while ( *v21 )
              {
                ++v20;
                ++v21;
                if ( v20 >= v19 )
                  goto LABEL_196;
              }
              goto LABEL_218;
            }
LABEL_196:
            v12 = (__int64)&v17[*((unsigned __int8 *)v17 + 13) + 7];
            if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
              goto LABEL_131;
            if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) <= 0x100000000LL )
            {
              if ( *(_DWORD *)(v12 + 16) || *(_QWORD *)v12 == -1LL )
                goto LABEL_76;
LABEL_200:
              if ( a3 )
              {
                v54 = v12 - a1 + 16;
                goto LABEL_248;
              }
              return 0;
            }
LABEL_202:
            if ( a3 )
            {
              v54 = v12 - a1 + 8;
              goto LABEL_248;
            }
            return 0;
          }
          goto LABEL_209;
        }
        goto LABEL_189;
      }
      v22 = v11 - 6;
      if ( !v22 )
      {
        v9 = 20;
        if ( v8 < 0x14 )
          goto LABEL_77;
        if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
        {
          if ( !a3 )
            return 0;
          v32 = (_DWORD)v3 - a1 + 8;
        }
        else
        {
          if ( *((_DWORD *)v3 + 4) )
            goto LABEL_76;
          if ( !a3 )
            return 0;
          v32 = (_DWORD)v3 - a1 + 16;
        }
LABEL_79:
        *a3 = v32;
        return 0;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
            goto LABEL_104;
          if ( v8 < 0x10 )
            goto LABEL_77;
          LODWORD(v12) = (_DWORD)v3 + 12;
          v25 = *((_DWORD *)v3 + 3);
          if ( v25 - 1 > 0x3FF )
            goto LABEL_131;
          v9 = 8 * v25 + 16;
          if ( v8 < v9 )
            goto LABEL_131;
          v26 = 0;
          if ( !v25 )
            goto LABEL_76;
          while ( 1 )
          {
            v15 = (__int64)&v3[4 * v26 + 8];
            if ( *(_WORD *)(v15 + 4) )
              break;
            if ( ++v26 >= v25 )
              goto LABEL_76;
          }
LABEL_206:
          if ( a3 )
          {
            v54 = v15 - a1 + 4;
            goto LABEL_248;
          }
          return 0;
        }
        v9 = 16;
LABEL_216:
        if ( v8 < v9 )
          goto LABEL_77;
        goto LABEL_76;
      }
      if ( v8 < 0x4C )
        goto LABEL_77;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( !v3[6] )
      {
        v18 = (_DWORD)v3 + 16;
        v27 = *((unsigned __int8 *)v3 + 21);
        v28 = 2 * v27 + 76;
        if ( v8 < v28 )
          goto LABEL_209;
        v20 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v29 = v3 + 11;
          while ( *v29 )
          {
            ++v20;
            ++v29;
            if ( v20 >= v27 )
              goto LABEL_61;
          }
          goto LABEL_218;
        }
LABEL_61:
        v12 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
        if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
          goto LABEL_131;
        if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) > 0x100000000LL )
          goto LABEL_202;
        if ( !*(_DWORD *)(v12 + 16) && *(_QWORD *)v12 != -1LL )
          goto LABEL_200;
        v17 = &v3[*((unsigned __int8 *)v3 + 21) + 21];
        if ( !v17[2] )
        {
          v18 = (_DWORD)v17 + 8;
          v30 = *((unsigned __int8 *)v17 + 13);
          v9 = v28 + 2 * v30;
          if ( v8 < v9 )
            goto LABEL_209;
          v20 = 0;
          if ( *((_BYTE *)v17 + 13) )
          {
            v31 = v17 + 7;
            while ( *v31 )
            {
              ++v20;
              ++v31;
              if ( v20 >= v30 )
                goto LABEL_71;
            }
            goto LABEL_218;
          }
LABEL_71:
          v12 = (__int64)&v17[*((unsigned __int8 *)v17 + 13) + 7];
          if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
            goto LABEL_131;
          if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) > 0x100000000LL )
            goto LABEL_202;
          if ( !*(_DWORD *)(v12 + 16) && *(_QWORD *)v12 != -1LL )
            goto LABEL_200;
          goto LABEL_75;
        }
      }
LABEL_189:
      if ( !a3 )
        return 0;
      v72 = (_DWORD)v17 - a1 + 4;
LABEL_245:
      *a3 = v72;
      return 0;
    }
    if ( v8 < 0x16 )
      goto LABEL_77;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_206;
    v18 = (_DWORD)v3 + 16;
    v33 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v33 + 22;
    if ( v8 < v9 )
      goto LABEL_209;
    v20 = 0;
    if ( !*((_BYTE *)v3 + 21) )
      goto LABEL_76;
    v34 = v3 + 11;
    while ( *v34 )
    {
      ++v20;
      ++v34;
      if ( v20 >= v33 )
        goto LABEL_76;
    }
LABEL_218:
    if ( !a3 )
      return 0;
    v57 = v18 + 2 * v20 + 6 - a1;
    goto LABEL_220;
  }
  v35 = v11 - 11;
  if ( !v35 )
  {
    if ( v8 < 0x18 )
      goto LABEL_77;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_206;
    v18 = (_DWORD)v3 + 16;
    v75 = *((unsigned __int8 *)v3 + 21);
    v76 = 2 * v75 + 24;
    if ( v8 < v76 )
      goto LABEL_209;
    v20 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v77 = v3 + 11;
      while ( *v77 )
      {
        ++v20;
        ++v77;
        if ( v20 >= v75 )
          goto LABEL_215;
      }
      goto LABEL_218;
    }
LABEL_215:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v76;
    goto LABEL_216;
  }
  v36 = v35 - 1;
  if ( !v36 )
  {
    if ( v8 < 0x2E )
      goto LABEL_77;
    v17 = v3 + 4;
    if ( !v3[6] )
    {
      v18 = (_DWORD)v3 + 16;
      v73 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v73 + 46;
      if ( v8 >= v9 )
      {
        v20 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v74 = v3 + 11;
          while ( *v74 )
          {
            ++v20;
            ++v74;
            if ( v20 >= v73 )
              goto LABEL_196;
          }
          goto LABEL_218;
        }
        goto LABEL_196;
      }
      goto LABEL_209;
    }
    goto LABEL_189;
  }
  v37 = v36 - 1;
  if ( !v37 )
  {
    if ( v8 < 0x18 )
      goto LABEL_77;
    if ( v3[6] )
    {
      if ( a3 )
        *a3 = (_DWORD)v3 + 8 - a1 + 4;
      return 0;
    }
    v18 = (_DWORD)v3 + 16;
    v67 = *((unsigned __int8 *)v3 + 21);
    v68 = 2 * v67 + 24;
    if ( v8 < v68 )
      goto LABEL_209;
    v20 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v69 = v3 + 11;
      while ( *v69 )
      {
        ++v20;
        ++v69;
        if ( v20 >= v67 )
          goto LABEL_177;
      }
      goto LABEL_218;
    }
LABEL_177:
    v70 = v3[*((unsigned __int8 *)v3 + 21) + 11];
    v9 = v70 + v68;
    if ( v8 < v9 )
      goto LABEL_77;
    if ( (unsigned int)Feature_2475585848__private_IsEnabledDeviceUsage()
      && 2LL * *((unsigned __int8 *)v3 + 21) == 8
      && *(_QWORD *)(v3 + 11) == 0x30003300490024LL )
    {
      if ( v70 < 0x42 )
      {
        if ( !a3 )
          return 0;
        v57 = (_DWORD)v3 + 2 * *((unsigned __int8 *)v3 + 21) + 22 - a1;
        goto LABEL_220;
      }
      v71 = &v3[*((unsigned __int8 *)v3 + 21) + 12];
      if ( 2 * (unsigned __int64)*((unsigned __int8 *)v71 + 64) > v70 - 66 )
      {
        if ( a3 )
          *a3 = (_DWORD)v71 - a1 + 64;
        return 0;
      }
    }
    goto LABEL_75;
  }
  v38 = v37 - 1;
  if ( !v38 )
  {
    if ( v8 < 0x16 )
      goto LABEL_77;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_206;
    v18 = (_DWORD)v3 + 16;
    v65 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v65 + 22;
    if ( v8 < v9 )
      goto LABEL_209;
    v20 = 0;
    if ( !*((_BYTE *)v3 + 21) )
      goto LABEL_76;
    v66 = v3 + 11;
    while ( *v66 )
    {
      ++v20;
      ++v66;
      if ( v20 >= v65 )
        goto LABEL_76;
    }
    goto LABEL_218;
  }
  v39 = v38 - 1;
  if ( !v39 )
  {
    if ( v8 < 0x22 )
      goto LABEL_77;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_206;
    v18 = (_DWORD)v3 + 16;
    v58 = *((unsigned __int8 *)v3 + 21);
    v59 = 2 * v58 + 34;
    if ( v8 < v59 )
      goto LABEL_209;
    v20 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v60 = v3 + 11;
      while ( *v60 )
      {
        ++v20;
        ++v60;
        if ( v20 >= v58 )
          goto LABEL_154;
      }
      goto LABEL_218;
    }
LABEL_154:
    v61 = *((unsigned __int8 *)v3 + 21);
    v62 = (unsigned __int16 *)((char *)v3 + (unsigned int)(2 * v61 + 22) + 8);
    v63 = *(_DWORD *)v62;
    if ( (unsigned int)(*(_DWORD *)v62 - 1) > 0x3FF || (v9 = v59 + 8 * v63, v8 < v9) )
    {
LABEL_243:
      if ( !a3 )
        return 0;
      v72 = (_DWORD)v62 - a1;
      goto LABEL_245;
    }
    v64 = 0;
    if ( v63 )
    {
      while ( 1 )
      {
        v15 = (__int64)&v3[4 * v64 + 4] + (unsigned int)(2 * v61 + 26);
        if ( *(_WORD *)(v15 + 4) )
          goto LABEL_206;
        if ( ++v64 >= v63 )
          goto LABEL_75;
      }
    }
    goto LABEL_75;
  }
  v40 = v39 - 1;
  if ( v40 )
  {
    v41 = v40 - 1;
    if ( !v41 )
    {
      if ( v8 < 0x2A )
        goto LABEL_77;
      v17 = v3 + 4;
      if ( !v3[6] )
      {
        v18 = (_DWORD)v3 + 16;
        v55 = *((unsigned __int8 *)v3 + 21);
        v9 = 2 * v55 + 42;
        if ( v8 >= v9 )
        {
          v20 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v56 = v3 + 11;
            while ( *v56 )
            {
              ++v20;
              ++v56;
              if ( v20 >= v55 )
                goto LABEL_196;
            }
            goto LABEL_218;
          }
          goto LABEL_196;
        }
LABEL_209:
        if ( a3 )
        {
          v54 = v18 - a1 + 5;
          goto LABEL_248;
        }
        return 0;
      }
      goto LABEL_189;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      if ( v8 < 0x22 )
        goto LABEL_77;
      LODWORD(v15) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_206;
      v18 = (_DWORD)v3 + 16;
      v52 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v52 + 34;
      if ( v8 < v9 )
        goto LABEL_209;
      v20 = 0;
      if ( !*((_BYTE *)v3 + 21) )
      {
LABEL_130:
        v12 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
        if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
          goto LABEL_131;
        goto LABEL_76;
      }
      v53 = v3 + 11;
      while ( *v53 )
      {
        ++v20;
        ++v53;
        if ( v20 >= v52 )
          goto LABEL_130;
      }
      goto LABEL_218;
    }
    if ( v42 != 1 )
      goto LABEL_104;
    if ( v8 < 0x1A )
      goto LABEL_77;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_206;
    v18 = (_DWORD)v3 + 16;
    v43 = *((unsigned __int8 *)v3 + 21);
    v44 = 2 * v43 + 26;
    v89 = v44;
    if ( v8 < v44 )
      goto LABEL_209;
    v20 = 0;
    if ( v43 )
    {
      v45 = v3 + 11;
      while ( *v45 )
      {
        ++v20;
        ++v45;
        if ( v20 >= v43 )
          goto LABEL_112;
      }
      goto LABEL_218;
    }
LABEL_112:
    v46 = *((unsigned __int8 *)v3 + 21);
    v47 = (ULONG *)&v3[v46 + 11];
    v48 = *v47;
    if ( !*v47
      || RtlULongMult(v48, 8u, &pulResult) < 0
      || RtlULongAdd(v44, pulResult, &v89) < 0
      || (v9 = v89, v49 < v89) )
    {
      if ( a3 )
        *a3 = (_DWORD)v47 - a1;
      return 0;
    }
    v50 = 0;
    if ( v48 )
    {
      v51 = 2 * v46 + 18;
      do
      {
        v12 = (__int64)&v3[4 * v50 + 4] + v51;
        if ( *(_QWORD *)v12 > 0xFFFFFFFFuLL )
          goto LABEL_131;
      }
      while ( ++v50 < v48 );
    }
LABEL_75:
    v10 = v86;
    goto LABEL_76;
  }
  v9 = 24;
  if ( v8 < 0x18 )
    goto LABEL_77;
  LODWORD(v16) = (_DWORD)v3 + 8;
  if ( v3[6] )
    goto LABEL_145;
  v16 = v3 + 8;
LABEL_144:
  if ( v16[2] )
  {
LABEL_145:
    if ( !a3 )
      return 0;
    v57 = (_DWORD)v16 - a1 + 4;
LABEL_220:
    *a3 = v57;
    return 0;
  }
LABEL_76:
  if ( *((_DWORD *)v3 + 1) != v9 )
    goto LABEL_77;
  v78 = *(_DWORD *)(a1 + 4);
  while ( v10 < v78 )
  {
    v79 = (_WORD *)(a1 + v10);
    v80 = (unsigned __int16)v79[1];
    v10 += v80;
    v87 = v10;
    if ( v80 < 4 || v10 < v80 || v10 > v78 - 4 && v10 != v78 )
    {
LABEL_246:
      if ( a3 )
      {
        v54 = (_DWORD)v79 - a1 + 2;
LABEL_248:
        *a3 = v54;
      }
      return 0;
    }
    if ( *v79 )
    {
      if ( *v79 == 1 )
      {
        if ( v80 < 0xC )
          goto LABEL_246;
        v81 = 12;
      }
      else
      {
        if ( *v79 != 3 )
          continue;
        if ( v80 < 0x24 )
          goto LABEL_246;
        v81 = 36;
      }
    }
    else
    {
      if ( v80 < 0xE )
        goto LABEL_246;
      v62 = v79 + 7;
      v82 = 0;
      v81 = 14;
      if ( v79[6] )
      {
        while ( 1 )
        {
          v83 = v81 + 2;
          if ( v80 < v83 )
            goto LABEL_246;
          v84 = *v62;
          if ( !(_WORD)v84 )
            goto LABEL_243;
          v81 = v84 + v83;
          if ( v80 < v81 )
            goto LABEL_246;
          ++v82;
          v62 = (unsigned __int16 *)((char *)v62 + v84 + 2);
          if ( v82 >= (unsigned __int16)v79[6] )
          {
            v10 = v87;
            break;
          }
        }
      }
    }
    if ( v80 != v81 )
      goto LABEL_246;
  }
  return 1;
}
