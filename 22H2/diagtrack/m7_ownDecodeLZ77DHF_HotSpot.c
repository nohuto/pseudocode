/*
 * XREFs of m7_ownDecodeLZ77DHF_HotSpot @ 0x18014E540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall m7_ownDecodeLZ77DHF_HotSpot(
        unsigned int **a1,
        int *a2,
        _BYTE **a3,
        int *a4,
        int *a5,
        unsigned __int64 *a6,
        signed int *a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        int a11,
        int a12)
{
  unsigned int *v13; // rsi
  int v14; // r8d
  _BYTE *v15; // rdi
  int v16; // r9d
  int v17; // r10d
  signed int v18; // edx
  unsigned __int64 v19; // r12
  int v20; // ebx
  char v21; // al
  unsigned int v22; // ecx
  __int64 v23; // rbx
  unsigned int v24; // eax
  __int64 v25; // rax
  unsigned int v26; // ecx
  int v27; // eax
  unsigned int v28; // r13d
  __int64 v29; // rcx
  unsigned int v30; // r13d
  int v31; // edx
  unsigned __int64 v32; // r12
  __int64 v33; // rcx
  int v34; // r13d
  __int64 v35; // rcx
  __int64 i; // rcx
  __int64 v37; // rax
  char v38; // cc
  int v39; // eax
  __int64 v40; // r13
  __int64 v41; // r13
  __int64 result; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // r13d
  signed int v46; // r11d
  __int64 v47; // rdx
  unsigned int v48; // ecx
  __int64 v49; // r14
  unsigned int v50; // r13d
  char v51; // cl
  __int64 v52; // r14
  __int64 v53; // r14
  char v54; // cl
  __int64 v55; // r14
  int v56; // ecx
  __int64 v57; // rax
  char *v58; // rax
  int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  char v64; // cl
  __int64 v65; // rcx
  char v66; // cl
  __m128i v67; // xmm1
  char *v68; // rax
  __int64 v69; // rax
  char v70; // cl
  char v71; // cl
  int v72; // ecx
  __int64 v73; // rbx
  int v74; // ebx
  __m128i v75; // xmm1
  __int64 v76; // rcx
  __m128i v77; // xmm1
  __m128i v78; // xmm1
  __m128i v79; // xmm1
  __m128i v80; // xmm1
  int v81; // ebx
  int v82; // ebx
  int v83; // ebx
  int v84; // ebx
  unsigned int v85; // eax
  int v86; // ebx
  char v87; // al
  __int16 v88; // cx
  int v89; // ebx
  int v90; // ebx
  __m128i v91; // xmm1
  char v92; // dl
  __int16 v93; // ax
  __int16 v94; // cx
  int v95; // ebx
  int v96; // ebx
  int v97; // ebx
  int v98; // ebx
  __int16 v99; // dx
  int v100; // ebx
  int v101; // ebx
  int v102; // ebx
  int v103; // ebx
  __m128i v104; // xmm2
  __m128i v105; // xmm2
  int v106; // ecx
  int v111; // [rsp+30h] [rbp-68h]
  int v112; // [rsp+30h] [rbp-68h]
  int v113; // [rsp+40h] [rbp-58h]

  v113 = a12 - 1;
  v13 = *a1;
  v14 = *a2;
  v15 = *a3;
  v16 = *a4;
  v17 = *a5;
  v18 = *a7;
  v19 = *a6;
  while ( 1 )
  {
    v20 = *(unsigned __int8 *)((v19 & 0x3FF) + a8);
    v21 = *(_BYTE *)((v19 & 0x3FF) + a8 + 1536);
    v22 = v21 & 0xF;
    if ( v22 > 0xA )
    {
      v43 = 2 * v20
          + (*(unsigned __int8 *)(a9
                                + (dword_18038DAF0[(*(_BYTE *)((v19 & 0x3FF) + a8 + 1536) & 0xF) - 10] & ((unsigned int)v19 >> 10))) >> (15 - (*(_BYTE *)((v19 & 0x3FF) + a8 + 1536) & 0xF)));
      v20 = *(unsigned __int8 *)(v43 + a8 + 1024);
      v21 = *(_BYTE *)(v43 + a8 + 2560);
      v22 = v21 & 0xF;
    }
    v18 -= v22;
    v19 >>= v22;
    if ( (v21 & 0x80) == 0 )
    {
      v39 = v21 & 0x70;
      if ( v39 )
      {
        *a2 = v14;
        *a5 = v17;
        result = v39 | 0x80000000;
        goto LABEL_46;
      }
      *v15 = v20;
      ++v16;
      --v17;
      ++v15;
      goto LABEL_41;
    }
    v23 = (unsigned int)(v20 + 3);
    v24 = v21 & 0x70;
    if ( v24 )
    {
      v44 = v24 >> 4;
      v45 = dword_18038DAF0[v44] & v19;
      v18 -= v44;
      v19 >>= v44;
      v23 = (unsigned int)(v45 + v23);
    }
    v25 = v19 & 0x3FF;
    v26 = *(unsigned __int8 *)(v25 + a8 + 5632);
    v27 = *(unsigned __int16 *)(a8 + 2 * v25 + 3072);
    v28 = v26;
    v29 = v26 & 0xF;
    if ( (int)v29 > 10 )
    {
      if ( v18 < (int)v29 )
      {
        v49 = *v13++;
        v50 = v29;
        v51 = v18;
        v18 += 32;
        v14 -= 4;
        v52 = v49 << v51;
        v29 = v50;
        v19 |= v52;
      }
      v46 = v18;
      v47 = v27 + (*(unsigned __int8 *)(a9 + (dword_18038DAF0[v29 - 10] & ((unsigned int)v19 >> 10))) >> (15 - v29));
      v48 = *(unsigned __int8 *)(v47 + a8 + 6656);
      v27 = *(unsigned __int16 *)(a8 + 2 * v47 + 5120);
      v18 = v46;
      v28 = v48;
      LODWORD(v29) = v48 & 0xF;
    }
    v30 = v28 >> 4;
    v31 = v18 - v29;
    v32 = v19 >> v29;
    v33 = v30;
    if ( v31 < (int)v30 )
    {
      v53 = *v13++;
      v54 = v31;
      v31 += 32;
      v14 -= 4;
      v55 = v53 << v54;
      v33 = v30;
      v32 |= v55;
    }
    v34 = v32 & dword_18038DAF0[v33];
    v19 = v32 >> v33;
    v18 = v31 - v33;
    v35 = (unsigned int)(v27 + v34);
    if ( (int)v23 > v17 )
    {
      result = ((_DWORD)v23 << 16) | (unsigned int)v35;
      *a2 = v14;
      *a5 = v17;
      goto LABEL_46;
    }
    if ( (int)v35 > v16 )
      break;
    v16 += v23;
    v17 -= v23;
    if ( (int)v23 >= 64 )
    {
      if ( (int)v23 <= (int)v35 || (int)v35 > 8 )
      {
        for ( i = -v35; ((unsigned __int8)v15 & 7) != 0; ++v15 )
        {
          LODWORD(v23) = v23 - 1;
          *v15 = v15[i];
        }
        v74 = v23 - 8;
        do
        {
          *(_QWORD *)v15 = *(_QWORD *)&v15[i];
          v15 += 8;
          v38 = v74 < 8;
          v74 -= 8;
        }
        while ( !v38 );
        v38 = (v74 + 8 < 0) ^ __OFADD__(8, v74) | (v74 == -8);
        v23 = (unsigned int)(v74 + 8);
        if ( v38 )
          goto LABEL_41;
LABEL_28:
        if ( (v23 + i < 0) ^ __OFADD__(v23, i) | (v23 + i == 0) )
        {
          if ( (v23 & 1) == 0 || (*v15 = v15[i], ++v15, LODWORD(v23) = v23 - 1, (_DWORD)v23) )
          {
            if ( (v23 & 2) == 0 || (*(_WORD *)v15 = *(_WORD *)&v15[i], v15 += 2, LODWORD(v23) = v23 - 2, (_DWORD)v23) )
            {
              if ( (v23 & 4) == 0
                || (*(_DWORD *)v15 = *(_DWORD *)&v15[i], v15 += 4, LODWORD(v23) = v23 - 4, (_DWORD)v23) )
              {
                do
                {
                  *(_QWORD *)v15 = *(_QWORD *)&v15[i];
                  v15 += 8;
                  LODWORD(v23) = v23 - 8;
                }
                while ( (_DWORD)v23 );
              }
            }
          }
        }
        else
        {
          do
          {
            *v15 = v15[i];
            ++v15;
            v38 = (int)v23 <= 1;
            LODWORD(v23) = v23 - 1;
          }
          while ( !v38 );
        }
        goto LABEL_41;
      }
      if ( ((unsigned __int8)v15 & 7) != 0 )
      {
        v75 = _mm_cvtsi32_si128(v35);
        v76 = -v35;
        do
        {
          LODWORD(v23) = v23 - 1;
          *v15 = v15[v76];
          ++v15;
        }
        while ( ((unsigned __int8)v15 & 7) != 0 );
        LODWORD(v35) = _mm_cvtsi128_si32(v75);
      }
      if ( (int)v35 < 4 )
      {
        if ( (int)v35 < 2 )
        {
          v77 = _mm_cvtsi32_si128((unsigned __int8)*(v15 - 1));
          v78 = _mm_unpacklo_epi8(v77, v77);
        }
        else
        {
          if ( (int)v35 > 2 )
          {
            v87 = *(v15 - 3);
            v88 = *((_WORD *)v15 - 1);
            v89 = v23 - 3;
            do
            {
              *v15 = v87;
              *(_WORD *)(v15 + 1) = v88;
              v15 += 3;
              v38 = v89 < 3;
              v89 -= 3;
            }
            while ( !v38 );
            v38 = (v89 + 3 < 0) ^ __OFADD__(3, v89) | (v89 == -3);
            v90 = v89 + 3;
            if ( !v38 )
            {
              *v15++ = v87;
              if ( v90 > 1 )
                *v15++ = v88;
            }
            goto LABEL_41;
          }
          v78 = _mm_cvtsi32_si128(*((unsigned __int16 *)v15 - 1));
        }
        v79 = _mm_unpacklo_epi16(v78, v78);
LABEL_107:
        v80 = _mm_unpacklo_epi32(v79, v79);
LABEL_108:
        v81 = v23 - 8;
        do
        {
          *(_QWORD *)v15 = v80.m128i_i64[0];
          v15 += 8;
          v38 = v81 < 8;
          v81 -= 8;
        }
        while ( !v38 );
        v38 = (v81 + 8 < 0) ^ __OFADD__(8, v81) | (v81 == -8);
        v82 = v81 + 8;
        if ( !v38 )
          goto LABEL_111;
        goto LABEL_41;
      }
      if ( (_DWORD)v35 == 4 )
      {
        v79 = _mm_cvtsi32_si128(*((_DWORD *)v15 - 1));
        goto LABEL_107;
      }
      if ( (int)v35 < 6 )
      {
        v91 = _mm_cvtsi32_si128(v18);
        v92 = *(v15 - 5);
        v93 = *((_WORD *)v15 - 2);
        v94 = *((_WORD *)v15 - 1);
        v95 = v23 - 5;
        do
        {
          *v15 = v92;
          *(_WORD *)(v15 + 1) = v93;
          *(_WORD *)(v15 + 3) = v94;
          v15 += 5;
          v38 = v95 < 5;
          v95 -= 5;
        }
        while ( !v38 );
        v38 = (v95 + 5 < 0) ^ __OFADD__(5, v95) | (v95 == -5);
        v96 = v95 + 5;
        if ( v38 )
        {
LABEL_130:
          v18 = _mm_cvtsi128_si32(v91);
          goto LABEL_41;
        }
        *v15++ = v92;
        v18 = _mm_cvtsi128_si32(v91);
        v38 = v96 <= 1;
        v97 = v96 - 1;
        if ( !v38 )
          goto LABEL_127;
      }
      else if ( (_DWORD)v35 == 6 )
      {
        v91 = _mm_cvtsi32_si128(v18);
        v99 = *((_WORD *)v15 - 3);
        v93 = *((_WORD *)v15 - 2);
        v94 = *((_WORD *)v15 - 1);
        v100 = v23 - 6;
        do
        {
          *(_WORD *)v15 = v99;
          *((_WORD *)v15 + 1) = v93;
          *((_WORD *)v15 + 2) = v94;
          v15 += 6;
          v38 = v100 < 6;
          v100 -= 6;
        }
        while ( !v38 );
        v38 = (v100 + 6 < 0) ^ __OFADD__(6, v100) | (v100 == -6);
        v101 = v100 + 6;
        if ( v38 )
          goto LABEL_130;
        *v15++ = v99;
        v38 = v101 <= 1;
        v102 = v101 - 1;
        if ( v38 )
          goto LABEL_130;
        *v15++ = HIBYTE(v99);
        v18 = _mm_cvtsi128_si32(v91);
        v38 = v102 <= 1;
        v97 = v102 - 1;
        if ( !v38 )
        {
LABEL_127:
          *v15++ = v93;
          v38 = v97 <= 1;
          v98 = v97 - 1;
          if ( !v38 )
          {
            *v15++ = HIBYTE(v93);
            if ( v98 > 1 )
              *v15++ = v94;
          }
        }
      }
      else
      {
        if ( (_DWORD)v35 != 7 )
        {
          v80 = _mm_loadl_epi64((const __m128i *)(v15 - 8));
          goto LABEL_108;
        }
        v103 = v23 - 7;
        v104 = _mm_loadl_epi64((const __m128i *)(v15 - 8));
        v80 = _mm_srli_epi64(v104, 8u);
        v105 = _mm_srli_epi64(v104, 0x28u);
        do
        {
          v106 = _mm_cvtsi128_si32(v105);
          *(_DWORD *)v15 = _mm_cvtsi128_si32(v80);
          *((_WORD *)v15 + 2) = v106;
          v15[6] = BYTE2(v106);
          v15 += 7;
          v38 = v103 < 7;
          v103 -= 7;
        }
        while ( !v38 );
        v38 = (v103 + 7 < 0) ^ __OFADD__(7, v103) | (v103 == -7);
        v82 = v103 + 7;
        if ( !v38 )
        {
LABEL_111:
          v38 = v82 < 4;
          v83 = v82 - 4;
          if ( !v38 )
          {
            *(_DWORD *)v15 = _mm_cvtsi128_si32(v80);
            v80 = _mm_srli_epi64(v80, 0x20u);
            v83 -= 4;
            v15 += 4;
          }
          v38 = (v83 + 4 < 0) ^ __OFADD__(4, v83) | (v83 == -4);
          v84 = v83 + 4;
          if ( !v38 )
          {
            v85 = _mm_cvtsi128_si32(v80);
            v38 = v84 < 2;
            v86 = v84 - 2;
            if ( !v38 )
            {
              *(_WORD *)v15 = v85;
              v85 >>= 16;
              v86 -= 2;
              v15 += 2;
            }
            if ( !((v86 + 2 < 0) ^ __OFADD__(2, v86) | (v86 == -2)) )
              *v15++ = v85;
          }
        }
      }
    }
    else
    {
      i = -v35;
      if ( !i )
        i = -1LL;
      if ( v17 < 8 )
        goto LABEL_28;
      v37 = *(_QWORD *)&v15[i];
      if ( i < -2 )
      {
        if ( i < -4 )
        {
          if ( i < -8 )
          {
            while ( 1 )
            {
              *(_QWORD *)v15 = v37;
              v15 += 8;
              v38 = v23 <= 8;
              v23 -= 8LL;
              if ( v38 )
                break;
              v37 = *(_QWORD *)&v15[i];
            }
            v15 += v23;
          }
          else
          {
            do
            {
              *(_QWORD *)v15 = v37;
              v15 -= i;
              v38 = (i + v23 < 0) ^ __OFADD__(i, v23) | (i + v23 == 0);
              v23 += i;
            }
            while ( !v38 );
            v15 += v23;
          }
        }
        else
        {
          do
          {
            *(_DWORD *)v15 = v37;
            v15 -= i;
            v38 = (i + v23 < 0) ^ __OFADD__(i, v23) | (i + v23 == 0);
            v23 += i;
          }
          while ( !v38 );
          v15 += v23;
        }
      }
      else
      {
        do
        {
          *(_WORD *)v15 = v37;
          v15 -= i;
          v38 = (i + v23 < 0) ^ __OFADD__(i, v23) | (i + v23 == 0);
          v23 += i;
        }
        while ( !v38 );
        v15 += v23;
      }
    }
LABEL_41:
    if ( v18 < 32 )
    {
      v40 = *v13;
      v14 -= 4;
      ++v13;
      v41 = v40 << v18;
      v18 += 32;
      v19 |= v41;
    }
    if ( v14 < 8 || v17 <= 0 )
    {
      *a2 = v14;
      *a5 = v17;
      result = 0LL;
      goto LABEL_46;
    }
  }
  v56 = v35 - v16;
  if ( (int)v23 <= v56 )
  {
    v16 += v23;
    v17 -= v23;
    v57 = (unsigned int)(a11 - v56);
    if ( a11 < v56 )
    {
      v38 = ((int)v23 + (int)v57 < 0) ^ __OFADD__((_DWORD)v23, (_DWORD)v57) | ((_DWORD)v23 + (_DWORD)v57 == 0);
      v59 = v23 + v57;
      if ( v38 )
      {
        v60 = v113 & (unsigned int)(v59 - v23);
        if ( !a10 )
          goto LABEL_142;
        v58 = &a10[v60];
        goto LABEL_64;
      }
      v111 = v16;
      v61 = v113 & (unsigned int)(v59 - v23);
      v16 = (int)a10;
      if ( !a10 )
        goto LABEL_142;
      if ( v17 < 8 )
      {
        do
        {
          v64 = a10[v61];
          v61 = (unsigned int)(v61 + 1);
          *v15++ = v64;
          LODWORD(v23) = v23 - 1;
        }
        while ( (int)v61 < a12 );
        v58 = a10;
        v16 = v111;
        do
        {
LABEL_67:
          v66 = *v58++;
          *v15++ = v66;
          v38 = (int)v23 <= 1;
          LODWORD(v23) = v23 - 1;
        }
        while ( !v38 );
        goto LABEL_41;
      }
      do
      {
        v62 = *(_QWORD *)&a10[v61];
        v61 = (unsigned int)(v61 + 8);
        *(_QWORD *)v15 = v62;
        v15 += 8;
        v23 -= 8LL;
      }
      while ( (int)v61 < a12 );
      v63 = v61 - a12;
      v15 -= v63;
      v23 += v63;
      v58 = a10;
      v16 = v111;
    }
    else
    {
      if ( !a10 )
        goto LABEL_142;
      v58 = &a10[v57];
LABEL_64:
      if ( v17 < 8 )
        goto LABEL_67;
    }
    do
    {
      v65 = *(_QWORD *)v58;
      v58 += 8;
      *(_QWORD *)v15 = v65;
      v15 += 8;
      v38 = v23 <= 8;
      v23 -= 8LL;
    }
    while ( !v38 );
    v15 += v23;
    goto LABEL_41;
  }
  v67 = _mm_cvtsi32_si128((int)v23 - v56);
  LODWORD(v23) = v56;
  v16 += v56;
  v17 -= v56;
  if ( a11 >= v56 )
  {
    if ( !a10 )
      goto LABEL_142;
    v68 = &a10[a11 - v56];
    goto LABEL_78;
  }
  if ( (a11 < 0) ^ __OFADD__(v56, a11 - v56) | (a11 == 0) )
  {
    if ( !a10 )
      goto LABEL_142;
    v68 = &a10[v113 & (a11 - v56)];
    goto LABEL_78;
  }
  v112 = v17;
  v69 = v113 & (unsigned int)(a11 - v56);
  v17 = (int)a10;
  if ( a10 )
  {
    do
    {
      v70 = a10[v69];
      v69 = (unsigned int)(v69 + 1);
      *v15++ = v70;
      LODWORD(v23) = v23 - 1;
    }
    while ( (int)v69 < a12 );
    v68 = a10;
    v17 = v112;
    do
    {
LABEL_78:
      v71 = *v68++;
      *v15++ = v71;
      v38 = (int)v23 <= 1;
      LODWORD(v23) = v23 - 1;
    }
    while ( !v38 );
    v72 = _mm_cvtsi128_si32(v67);
    v17 -= v72;
    v73 = -(__int64)(unsigned int)v16;
    v16 += v72;
    do
    {
      *v15 = v15[v73];
      ++v15;
      v38 = v72-- <= 1;
    }
    while ( !v38 );
    goto LABEL_41;
  }
LABEL_142:
  *a2 = v14;
  v16 -= v23;
  *a5 = v23 + v17;
  result = 0xFFFFFFFFLL;
LABEL_46:
  *a1 = v13;
  *a3 = v15;
  *a7 = v18;
  *a4 = v16;
  *a6 = v19;
  return result;
}
