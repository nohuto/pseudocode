/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C02012A4
 * Callers:
 *     NtfsInitiateRepair @ 0x1C004FC4C (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01F96AC (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     RtlULongAdd @ 0x1C0010CA4 (RtlULongAdd.c)
 *     RtlULongMult @ 0x1C004337C (RtlULongMult.c)
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r11
  _DWORD *v4; // r10
  unsigned int v6; // edi
  __int16 v7; // cx
  ULONG v8; // esi
  ULONG v9; // edx
  unsigned int v10; // r13d
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  int v15; // r8d
  __int64 v16; // rcx
  bool v17; // zf
  int v18; // r11d
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r8
  int v21; // ecx
  unsigned int v22; // edi
  unsigned int v23; // eax
  _WORD *v24; // r9
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // r9d
  int v29; // r8d
  int v30; // edx
  unsigned int v31; // r9d
  unsigned int v32; // edi
  _WORD *v33; // r8
  unsigned int v34; // ebp
  _WORD *v35; // rdi
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  unsigned int v38; // r9d
  _WORD *v39; // r8
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // r8d
  ULONG v49; // r15d
  _WORD *v50; // rdx
  __int64 v51; // r14
  ULONG *v52; // rdi
  ULONG v53; // ebp
  int v54; // r8d
  __int64 v55; // r14
  unsigned int v56; // r9d
  _WORD *v57; // r8
  int v58; // ecx
  unsigned int v59; // edi
  _WORD *v60; // r9
  int v61; // eax
  unsigned int v62; // r8d
  unsigned int v63; // r14d
  _WORD *v64; // rdx
  int v65; // edi
  unsigned int *v66; // r8
  unsigned int v67; // r9d
  int v68; // r8d
  int v69; // r8d
  unsigned int v70; // r9d
  _WORD *v71; // r8
  unsigned int v72; // r9d
  unsigned int v73; // edx
  _WORD *v74; // r8
  unsigned int v75; // edi
  _WORD *v76; // r9
  unsigned int v77; // r9d
  _WORD *v78; // r8
  _WORD *v79; // rcx
  unsigned int v80; // r8d
  unsigned int i; // r9d
  unsigned __int16 *v82; // rdx
  unsigned int v83; // edi
  unsigned int v84; // r9d
  __int64 v85; // r11
  ULONG v87[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v88; // [rsp+70h] [rbp+8h]
  unsigned int v89; // [rsp+78h] [rbp+10h]
  ULONG pulResult; // [rsp+88h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  v4 = a3;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v88 = v6, v6 < 0x20) )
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
  if ( v8 < 8 )
    goto LABEL_34;
  if ( v10 < 0x18 )
    goto LABEL_34;
  v11 = v6 - 4;
  v89 = v6 - 4;
  if ( v10 > v6 - 4 && v10 != v6 )
    goto LABEL_34;
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v40 = v12 - 11;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( !v41 )
      {
        if ( v8 < 0x2E )
          goto LABEL_34;
        v20 = v3 + 4;
        if ( !v3[6] )
        {
          v21 = (_DWORD)v3 + 16;
          v75 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v75 + 46;
          if ( v8 < v9 )
            goto LABEL_204;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v76 = v3 + 11;
            while ( *v76 )
            {
              ++v23;
              ++v76;
              if ( v23 >= v75 )
                goto LABEL_190;
            }
            goto LABEL_211;
          }
          goto LABEL_190;
        }
LABEL_182:
        if ( !v4 )
          return 0;
        v69 = (_DWORD)v20 - a1 + 4;
        goto LABEL_184;
      }
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( !v43 )
        {
          if ( v8 < 0x16 )
            goto LABEL_34;
          LODWORD(v16) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_201;
          v21 = (_DWORD)v3 + 16;
          v70 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v70 + 22;
          if ( v8 < v9 )
            goto LABEL_204;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v71 = v3 + 11;
            while ( *v71 )
            {
              ++v23;
              ++v71;
              if ( v23 >= v70 )
                goto LABEL_31;
            }
            goto LABEL_211;
          }
          goto LABEL_31;
        }
        v44 = v43 - 1;
        if ( !v44 )
        {
          if ( v8 < 0x22 )
            goto LABEL_34;
          LODWORD(v16) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_201;
          v21 = (_DWORD)v3 + 16;
          v62 = *((unsigned __int8 *)v3 + 21);
          v63 = 2 * v62 + 34;
          if ( v8 < v63 )
            goto LABEL_204;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v64 = v3 + 11;
            while ( *v64 )
            {
              ++v23;
              ++v64;
              if ( v23 >= v62 )
                goto LABEL_155;
            }
            goto LABEL_211;
          }
LABEL_155:
          v65 = *((unsigned __int8 *)v3 + 21);
          v66 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v65 + 22) + 8);
          v67 = *v66;
          if ( *v66 - 1 > 0x3FF || (v9 = v63 + 8 * v67, v8 < v9) )
          {
            if ( !v4 )
              return 0;
            v69 = (_DWORD)v66 - a1;
LABEL_184:
            *v4 = v69;
            return 0;
          }
          v68 = 0;
          if ( !v67 )
            goto LABEL_123;
          while ( 1 )
          {
            v16 = (__int64)&v3[4 * v68 + 4] + (unsigned int)(2 * v65 + 26);
            if ( *(_WORD *)(v16 + 4) )
              break;
            if ( ++v68 >= v67 )
              goto LABEL_123;
          }
LABEL_201:
          if ( v4 )
          {
            v58 = v16 - a1 + 4;
            goto LABEL_242;
          }
          return 0;
        }
        v45 = v44 - 1;
        if ( !v45 )
        {
          v9 = 24;
          if ( v8 < 0x18 )
            goto LABEL_34;
          LODWORD(v19) = (_DWORD)v3 + 8;
          if ( v3[6] )
          {
LABEL_146:
            if ( !a3 )
              return 0;
            v61 = (_DWORD)v19 - a1 + 4;
LABEL_213:
            *v4 = v61;
            return 0;
          }
          v19 = v3 + 8;
LABEL_145:
          if ( !v19[2] )
            goto LABEL_32;
          goto LABEL_146;
        }
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 != 1 )
              goto LABEL_105;
            if ( v8 < 0x1A )
              goto LABEL_34;
            LODWORD(v16) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_201;
            v21 = (_DWORD)v3 + 16;
            v48 = *((unsigned __int8 *)v3 + 21);
            v49 = 2 * v48 + 26;
            v87 = v49;
            if ( v8 >= v49 )
            {
              v23 = 0;
              if ( v48 )
              {
                v50 = v3 + 11;
                while ( *v50 )
                {
                  ++v23;
                  ++v50;
                  if ( v23 >= v48 )
                    goto LABEL_113;
                }
                goto LABEL_211;
              }
LABEL_113:
              v51 = *((unsigned __int8 *)v3 + 21);
              v52 = (ULONG *)&v3[v51 + 11];
              v53 = *v52;
              if ( !*v52
                || RtlULongMult(v53, 8u, &pulResult) < 0
                || RtlULongAdd(v49, pulResult, &v87) < 0
                || (v9 = v87, v8 < v87) )
              {
                if ( v4 )
                  *v4 = (_DWORD)v52 - a1;
                return 0;
              }
              v54 = 0;
              if ( v53 )
              {
                v55 = 2 * v51 + 18;
                while ( 1 )
                {
                  v13 = (__int64)&v3[4 * v54 + 4] + v55;
                  if ( *(_QWORD *)v13 > 0xFFFFFFFFuLL )
                    goto LABEL_132;
                  if ( ++v54 >= v53 )
                    goto LABEL_123;
                }
              }
              goto LABEL_123;
            }
            goto LABEL_204;
          }
          if ( v8 < 0x22 )
            goto LABEL_34;
          LODWORD(v16) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_201;
          v21 = (_DWORD)v3 + 16;
          v56 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v56 + 34;
          if ( v8 < v9 )
            goto LABEL_204;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v57 = v3 + 11;
            while ( *v57 )
            {
              ++v23;
              ++v57;
              if ( v23 >= v56 )
                goto LABEL_131;
            }
            goto LABEL_211;
          }
LABEL_131:
          v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
          if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
            goto LABEL_132;
          goto LABEL_31;
        }
        if ( v8 < 0x2A )
          goto LABEL_34;
        v20 = v3 + 4;
        if ( !v3[6] )
        {
          v21 = (_DWORD)v3 + 16;
          v59 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v59 + 42;
          if ( v8 < v9 )
            goto LABEL_204;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v60 = v3 + 11;
            while ( *v60 )
            {
              ++v23;
              ++v60;
              if ( v23 >= v59 )
                goto LABEL_190;
            }
            goto LABEL_211;
          }
LABEL_190:
          v13 = (__int64)&v20[*((unsigned __int8 *)v20 + 13) + 7];
          v36 = *(_QWORD *)v13;
          if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
            goto LABEL_132;
          v37 = *(_QWORD *)(v13 + 8) + 1LL;
          goto LABEL_192;
        }
        goto LABEL_182;
      }
      if ( v8 < 0x18 )
        goto LABEL_34;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_201;
      v21 = (_DWORD)v3 + 16;
      v72 = *((unsigned __int8 *)v3 + 21);
      v73 = 2 * v72 + 24;
      if ( v8 < v73 )
        goto LABEL_204;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v74 = v3 + 11;
        while ( *v74 )
        {
          ++v23;
          ++v74;
          if ( v23 >= v72 )
            goto LABEL_178;
        }
        goto LABEL_211;
      }
    }
    else
    {
      if ( v8 < 0x18 )
        goto LABEL_34;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_201;
      v21 = (_DWORD)v3 + 16;
      v77 = *((unsigned __int8 *)v3 + 21);
      v73 = 2 * v77 + 24;
      if ( v8 < v73 )
        goto LABEL_204;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v78 = v3 + 11;
        while ( *v78 )
        {
          ++v23;
          ++v78;
          if ( v23 >= v77 )
            goto LABEL_178;
        }
        goto LABEL_211;
      }
    }
LABEL_178:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v73;
    if ( v8 < v9 )
      goto LABEL_34;
    goto LABEL_31;
  }
  if ( v12 == 10 )
  {
    if ( v8 < 0x16 )
      goto LABEL_34;
    LODWORD(v16) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_201;
    v21 = (_DWORD)v3 + 16;
    v38 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v38 + 22;
    if ( v8 < v9 )
      goto LABEL_204;
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v39 = v3 + 11;
      while ( *v39 )
      {
        ++v23;
        ++v39;
        if ( v23 >= v38 )
          goto LABEL_31;
      }
      goto LABEL_211;
    }
    goto LABEL_31;
  }
  if ( v12 > 5 )
  {
    v25 = v12 - 6;
    if ( !v25 )
    {
      v9 = 20;
      if ( v8 < 0x14 )
        goto LABEL_34;
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !a3 )
          return 0;
        v18 = (_DWORD)v3 - a1 + 8;
      }
      else
      {
        if ( *((_DWORD *)v3 + 4) )
          goto LABEL_31;
        if ( !a3 )
          return 0;
        v18 = (_DWORD)v3 - a1 + 16;
      }
LABEL_36:
      *v4 = v18;
      return 0;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( v8 < 0x4C )
        goto LABEL_34;
      if ( v3[6] )
      {
        if ( a3 )
        {
          v30 = (_DWORD)v3 + 8 - a1 + 4;
LABEL_239:
          *v4 = v30;
        }
        return 0;
      }
      v21 = (_DWORD)v3 + 16;
      v31 = *((unsigned __int8 *)v3 + 21);
      v32 = 2 * v31 + 76;
      if ( v8 < v32 )
        goto LABEL_204;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v33 = v3 + 11;
        while ( *v33 )
        {
          ++v23;
          ++v33;
          if ( v23 >= v31 )
            goto LABEL_69;
        }
        goto LABEL_211;
      }
LABEL_69:
      v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
        goto LABEL_132;
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_197;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
      {
LABEL_195:
        if ( v4 )
        {
          v58 = v13 - a1 + 16;
          goto LABEL_242;
        }
        return 0;
      }
      v20 = &v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( !v20[2] )
      {
        v21 = (_DWORD)v20 + 8;
        v34 = *((unsigned __int8 *)v20 + 13);
        v9 = v32 + 2 * v34;
        if ( v8 >= v9 )
        {
          v23 = 0;
          if ( *((_BYTE *)v20 + 13) )
          {
            v35 = v20 + 7;
            while ( *v35 )
            {
              ++v23;
              ++v35;
              if ( v23 >= v34 )
                goto LABEL_79;
            }
            goto LABEL_211;
          }
LABEL_79:
          v13 = (__int64)&v20[*((unsigned __int8 *)v20 + 13) + 7];
          v36 = *(_QWORD *)v13;
          if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
            goto LABEL_132;
          v37 = *(_QWORD *)(v13 + 8) + 1LL;
LABEL_192:
          if ( v37 <= 0x100000000LL )
          {
            if ( !*(_DWORD *)(v13 + 16) && v36 != -1 )
              goto LABEL_195;
LABEL_123:
            v6 = v88;
            v11 = v89;
            goto LABEL_32;
          }
LABEL_197:
          if ( v4 )
          {
            v58 = v13 - a1 + 8;
            goto LABEL_242;
          }
          return 0;
        }
        goto LABEL_204;
      }
      goto LABEL_182;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      v17 = v8 == 16;
      if ( v8 < 0x10 )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( v27 != 1 )
      goto LABEL_105;
    if ( v8 < 0x10 )
      goto LABEL_34;
    LODWORD(v13) = (_DWORD)v3 + 12;
    v28 = *((_DWORD *)v3 + 3);
    if ( v28 - 1 > 0x3FF )
      goto LABEL_132;
    v9 = 8 * v28 + 16;
    if ( v8 < v9 )
      goto LABEL_132;
    v29 = 0;
    if ( v28 )
    {
      do
      {
        v16 = (__int64)&v3[4 * v29 + 8];
        if ( *(_WORD *)(v16 + 4) )
          goto LABEL_201;
      }
      while ( ++v29 < v28 );
    }
LABEL_31:
    v11 = v6 - 4;
    goto LABEL_32;
  }
  if ( v12 == 5 )
  {
    if ( v8 < 0x2A )
      goto LABEL_34;
    v20 = v3 + 4;
    if ( !v3[6] )
    {
      v21 = (_DWORD)v3 + 16;
      v22 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v22 + 42;
      if ( v8 >= v9 )
      {
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v24 = v3 + 11;
          while ( *v24 )
          {
            ++v23;
            ++v24;
            if ( v23 >= v22 )
              goto LABEL_190;
          }
LABEL_211:
          if ( !v4 )
            return 0;
          v61 = v21 + 2 * v23 + 6 - a1;
          goto LABEL_213;
        }
        goto LABEL_190;
      }
LABEL_204:
      if ( v4 )
      {
        v58 = v21 - a1 + 5;
        goto LABEL_242;
      }
      return 0;
    }
    goto LABEL_182;
  }
  if ( !*v3 )
  {
LABEL_105:
    v9 = *((_DWORD *)v3 + 1);
    goto LABEL_32;
  }
  if ( v12 > 2 )
  {
    if ( v12 != 3 )
    {
      if ( v8 < 0xC )
      {
LABEL_34:
        if ( !v4 )
          return 0;
        v18 = (_DWORD)v3 - a1 + 4;
        goto LABEL_36;
      }
      LODWORD(v13) = (_DWORD)v3 + 8;
      v14 = *((_DWORD *)v3 + 2);
      if ( v14 - 1 <= 0x3FF )
      {
        v9 = 8 * v14 + 12;
        if ( v8 >= v9 )
        {
          v15 = 0;
          if ( v14 )
          {
            while ( 1 )
            {
              v16 = (__int64)&v3[4 * v15 + 6];
              if ( *(_WORD *)(v16 + 4) )
                goto LABEL_201;
              if ( ++v15 >= v14 )
                goto LABEL_31;
            }
          }
          goto LABEL_31;
        }
      }
LABEL_132:
      if ( v4 )
      {
        v58 = v13 - a1;
        goto LABEL_242;
      }
      return 0;
    }
    v9 = 16;
    if ( v8 < 0x10 )
      goto LABEL_34;
    v19 = v3 + 4;
    goto LABEL_145;
  }
LABEL_32:
  v17 = v8 == v9;
LABEL_33:
  if ( !v17 )
    goto LABEL_34;
  while ( v10 < v6 )
  {
    v79 = (_WORD *)(a1 + v10);
    v80 = (unsigned __int16)v79[1];
    v10 += v80;
    if ( v80 < 4 || v10 < v80 || v10 > v11 && v10 != v6 )
    {
LABEL_240:
      if ( v4 )
      {
        v58 = (_DWORD)v79 - a1 + 2;
LABEL_242:
        *v4 = v58;
      }
      return 0;
    }
    if ( *v79 )
    {
      if ( *v79 == 1 )
      {
        if ( v80 < 0xC )
          goto LABEL_240;
        i = 12;
      }
      else
      {
        if ( *v79 != 3 )
          continue;
        if ( v80 < 0x24 )
          goto LABEL_240;
        i = 36;
      }
    }
    else
    {
      if ( v80 < 0xE )
        goto LABEL_240;
      v82 = v79 + 7;
      v83 = 0;
      for ( i = 14; v83 < (unsigned __int16)v79[6]; v82 = (unsigned __int16 *)((char *)v82 + v85 + 2) )
      {
        v84 = i + 2;
        if ( v80 < v84 )
          goto LABEL_240;
        v85 = *v82;
        if ( !(_WORD)v85 )
        {
          if ( !v4 )
            return 0;
          v30 = (_DWORD)v82 - a1;
          goto LABEL_239;
        }
        i = v85 + v84;
        if ( v80 < i )
          goto LABEL_240;
        ++v83;
      }
      v6 = v88;
    }
    if ( v80 != i )
      goto LABEL_240;
    v11 = v6 - 4;
  }
  return 1;
}
