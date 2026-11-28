/*
 * XREFs of u8_ownsInflateShort_8u_asm @ 0x180151970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall u8_ownsInflateShort_8u_asm(
        unsigned __int8 **a1,
        _DWORD *a2,
        __m128i **a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        int a11,
        _DWORD *a12,
        const __m128i *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  unsigned __int8 *v17; // r14
  __int64 v18; // r15
  __m128i *v19; // rdi
  __int64 v20; // r12
  __int64 v21; // r13
  __int64 v22; // rbx
  unsigned __int64 v23; // rbp
  __int8 *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r10
  __int64 v32; // rdx
  __int64 v33; // rsi
  char v34; // cl
  unsigned __int64 v35; // rdx
  __int64 v36; // r11
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  char v41; // cl
  unsigned __int64 v42; // rdx
  const __m128i *v43; // rdi
  __int8 v44; // dl
  const __m128i *v45; // rsi
  void *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  bool v49; // cc
  __int64 v50; // rcx
  char v51; // al
  unsigned __int64 j; // rcx
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // xmm1_8
  __int64 v55; // r10
  __int64 v56; // r10
  unsigned int v57; // edx
  __m128i v58; // xmm1
  int v59; // eax
  __int64 v60; // r10
  __int64 v61; // r10
  __m128i v62; // xmm1
  __m128i v63; // xmm2
  __m128i v64; // xmm4
  __m128i v65; // xmm3
  __m128i v66; // xmm1
  __m128i v67; // xmm3
  unsigned __int64 v68; // rax
  __int64 ii; // r10
  __int64 v70; // r10
  __m128i v71; // xmm1
  __m128i v72; // xmm2
  unsigned __int64 v73; // rax
  __int64 v74; // r10
  __int64 v75; // r10
  __m128i v76; // xmm1
  __int64 v77; // rdx
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rax
  __int64 v80; // r10
  __int64 v81; // r10
  __m128i v82; // xmm1
  unsigned __int64 v83; // rdx
  unsigned __int64 v84; // rax
  __int64 v85; // r10
  __int64 v86; // r10
  const __m128i *v87; // rsi
  __int64 k; // r10
  __int64 m; // r10
  const __m128i *v90; // rsi
  __m128i v91; // xmm1
  int v92; // eax
  __int64 n; // r10
  __int64 v94; // r10
  const __m128i *v95; // rsi
  __int64 jj; // r10
  __int64 v97; // r10
  __int64 v98; // r9
  __int64 v99; // rax
  const __m128i *v100; // r8
  __int64 v101; // r10
  __int64 v102; // rax
  __int64 v103; // rax
  const __m128i *v104; // rax
  void *v105; // r11
  __int64 i; // rcx
  unsigned __int64 v107; // rcx
  int v108; // ebp
  int v109; // edx
  __int64 result; // rax
  int v115; // [rsp+30h] [rbp-58h]

  v17 = *a1;
  v18 = (unsigned int)*a2;
  v19 = *a3;
  v20 = (unsigned int)*a4;
  v21 = (unsigned int)*a5;
  v22 = (unsigned int)*a6;
  v23 = (unsigned int)*a7;
  do
  {
    v24 = &v19->m128i_i8[v20];
    v25 = -v20;
    if ( !v20 )
    {
LABEL_204:
      v19 = (__m128i *)&v24[v25];
      v109 = v25 + v20;
      result = 2LL;
      LODWORD(v20) = v20 - v109;
      LODWORD(v21) = v109 + v21;
      goto LABEL_200;
    }
    while ( 1 )
    {
      if ( v22 < a8 )
      {
        v105 = &loc_1801523C6;
        goto LABEL_194;
      }
      v26 = *(unsigned __int8 *)(a16 + 2LL * (a10 & (unsigned int)v23));
      v27 = *(unsigned __int8 *)(a16 + 2LL * (a10 & (unsigned int)v23) + 1);
      if ( (v26 & 0x80) != 0 )
        break;
      v24[v25] = v27;
      v22 -= v26;
      v23 >>= v26;
      if ( !++v25 )
        goto LABEL_204;
    }
    v19 = (__m128i *)&v24[v25];
    v28 = v25 + v20;
    v21 += v28;
    v20 -= v28;
    v29 = *(unsigned __int8 *)(a16 + 2LL * (a10 & (unsigned int)v23));
    v30 = v26 & 0xF;
    v31 = v27 + 3;
    v23 >>= v30;
    v22 -= v30;
    v32 = (v29 >> 4) & 7;
    if ( v32 == 7 )
    {
      result = 0LL;
      goto LABEL_200;
    }
    if ( !v32 )
      goto LABEL_11;
    v33 = word_18038DC60[v32];
    if ( v22 < v32 )
    {
      v105 = &loc_1801523DD;
      goto LABEL_194;
    }
    v34 = v32;
    v22 -= v32;
    v35 = v23;
    v23 >>= v34;
    v31 += v33 & v35;
LABEL_11:
    if ( v22 < a9 )
    {
      v105 = &loc_1801523F4;
      goto LABEL_194;
    }
    v36 = *(unsigned __int16 *)(a17 + 2LL * (a11 & (unsigned int)v23) + 1024);
    v37 = *(unsigned __int8 *)((a11 & (unsigned int)v23) + a17);
    v38 = v37 & 0xF;
    v39 = v37 >> 4;
    v22 -= v38;
    v23 >>= v38;
    if ( !v39 )
      goto LABEL_15;
    v40 = word_18038DC60[v39];
    if ( v22 < v39 )
    {
      v105 = &loc_18015240E;
LABEL_194:
      if ( v18 >= 8 )
        __asm { jmp     r11 }
      for ( i = v22; v18; --v18 )
      {
        if ( i > 56 )
          break;
        v23 |= (unsigned __int64)*v17++ << i;
        i += 8LL;
      }
      __asm { jmp     r11 }
    }
    v41 = v39;
    v22 -= v39;
    v42 = v23;
    v23 >>= v41;
    v36 += v40 & v42;
LABEL_15:
    v115 = 0;
    if ( v31 > v20 )
    {
      v115 = v31 - v20;
      v31 = v20;
    }
    v20 -= v31;
    if ( v36 > v21 )
    {
      v98 = v31 + v21 - v36;
      if ( v31 + v21 < v36 )
        v98 = 0LL;
      v99 = v36 - v21;
      v100 = (__m128i *)((char *)v19 - v21);
      v21 += v31;
      v47 = v31 - v98;
      v101 = 0LL;
      v49 = v99 <= (unsigned int)a14;
      v102 = v99 - (unsigned int)a14;
      if ( !v49
        && ((v101 = v47 - v102, v47 > v102) ? (v47 = v102) : (v101 = 0LL),
            v49 = v102 <= (unsigned int)a15,
            v102 -= (unsigned int)a15,
            !v49)
        || (v103 = -v102, !a13) )
      {
        result = -1LL;
        goto LABEL_202;
      }
      v104 = (const __m128i *)((char *)a13 + v103);
      if ( v47 )
      {
        if ( v47 > 7 )
        {
          v45 = v104;
          v46 = &loc_180152351;
          goto LABEL_33;
        }
        do
        {
          v19->m128i_i8[0] = v104->m128i_i8[0];
          v104 = (const __m128i *)((char *)v104 + 1);
          v19 = (__m128i *)((char *)v19 + 1);
          --v47;
        }
        while ( v47 );
      }
      if ( v101 )
      {
        v45 = a13;
        v47 = v101;
        if ( v101 > 7 )
        {
          v46 = &loc_180152387;
          goto LABEL_33;
        }
        do
        {
          v19->m128i_i8[0] = v45->m128i_i8[0];
          v45 = (const __m128i *)((char *)v45 + 1);
          v19 = (__m128i *)((char *)v19 + 1);
          --v47;
        }
        while ( v47 );
      }
      v47 = v98;
      if ( !v98 )
        continue;
      v45 = v100;
      if ( v36 < v98 || v98 <= 7 )
      {
        do
        {
          v19->m128i_i8[0] = v45->m128i_i8[0];
          v45 = (const __m128i *)((char *)v45 + 1);
          v19 = (__m128i *)((char *)v19 + 1);
          --v47;
        }
        while ( v47 );
        continue;
      }
      v46 = &loc_180151B7B;
LABEL_33:
      if ( v47 > 70 )
      {
        if ( ((unsigned __int8)v19 & 1) != 0 )
        {
          v19->m128i_i8[0] = v45->m128i_i8[0];
          v45 = (const __m128i *)((char *)v45 + 1);
          v19 = (__m128i *)((char *)v19 + 1);
          --v47;
        }
        if ( ((unsigned __int8)v19 & 2) != 0 )
        {
          v19->m128i_i16[0] = v45->m128i_i16[0];
          v45 = (const __m128i *)((char *)v45 + 2);
          v19 = (__m128i *)((char *)v19 + 2);
          v47 -= 2LL;
        }
        v51 = v47;
        for ( j = (unsigned __int64)v47 >> 2; j; --j )
        {
          v19->m128i_i32[0] = v45->m128i_i32[0];
          v45 = (const __m128i *)((char *)v45 + 4);
          v19 = (__m128i *)((char *)v19 + 4);
        }
        v50 = v51 & 3;
        if ( (v51 & 3) == 0 )
LABEL_51:
          __asm { jmp     rdx }
      }
      else
      {
        v48 = v47 - 8;
        do
        {
          v19->m128i_i64[0] = v45->m128i_i64[0];
          v45 = (const __m128i *)((char *)v45 + 8);
          v19 = (__m128i *)((char *)v19 + 8);
          v49 = v48 < 8;
          v48 -= 8LL;
        }
        while ( !v49 );
        v50 = v48 + 8;
        if ( !v50 )
          goto LABEL_51;
        if ( (v50 & 4) != 0 )
        {
          v19->m128i_i32[0] = v45->m128i_i32[0];
          v45 = (const __m128i *)((char *)v45 + 4);
          v19 = (__m128i *)((char *)v19 + 4);
          v50 -= 4LL;
          if ( !v50 )
            goto LABEL_51;
        }
      }
      if ( (v50 & 2) == 0
        || (v19->m128i_i16[0] = v45->m128i_i16[0],
            v45 = (const __m128i *)((char *)v45 + 2),
            v19 = (__m128i *)((char *)v19 + 2),
            v50 != 2) )
      {
        v19->m128i_i8[0] = v45->m128i_i8[0];
      }
      goto LABEL_51;
    }
    v21 += v31;
    v43 = (__m128i *)((char *)v19 - v36);
    if ( !v31 )
      goto LABEL_22;
    if ( v36 >= v31 )
    {
      if ( v31 <= 7 )
      {
        do
        {
          v43->m128i_i8[v36] = v43->m128i_i8[0];
          v43 = (const __m128i *)((char *)v43 + 1);
          --v31;
        }
        while ( v31 );
LABEL_22:
        v19 = (__m128i *)((char *)v43 + v36);
        continue;
      }
      v45 = v43;
      v19 = (__m128i *)((char *)v43 + v36);
      v46 = &loc_180151B7B;
      v47 = v31;
      goto LABEL_33;
    }
    if ( v31 <= 7 )
    {
      if ( v36 > 1 )
      {
        do
        {
          v43->m128i_i8[v36] = v43->m128i_i8[0];
          v43 = (const __m128i *)((char *)v43 + 1);
          --v31;
        }
        while ( v31 );
        v19 = (__m128i *)((char *)v43 + v36);
      }
      else
      {
        v44 = v43->m128i_i8[0];
        do
        {
          v43->m128i_i8[v36] = v44;
          v43 = (const __m128i *)((char *)v43 + 1);
          --v31;
        }
        while ( v31 );
        v19 = (__m128i *)((char *)v43 + v36);
      }
      continue;
    }
    if ( v36 > 8 )
    {
      v87 = v43;
      v19 = (__m128i *)((char *)v43 + v36);
      v49 = v31 < 8;
      for ( k = v31 - 8; !v49; k -= 8LL )
      {
        v19->m128i_i64[0] = v87->m128i_i64[0];
        v87 = (const __m128i *)((char *)v87 + 8);
        v19 = (__m128i *)((char *)v19 + 8);
        v49 = k < 8;
      }
      for ( m = k + 8; m; --m )
      {
        v19->m128i_i8[0] = v87->m128i_i8[0];
        v87 = (const __m128i *)((char *)v87 + 1);
        v19 = (__m128i *)((char *)v19 + 1);
      }
      continue;
    }
    if ( v36 == 1 )
    {
      if ( v31 <= 96 )
      {
        v53 = v43->m128i_u8[0];
        v19 = (__m128i *)&v43->m128i_i8[1];
        v54 = _mm_shuffle_epi8((__m128i)v53, (__m128i)0LL).m128i_u64[0];
        v55 = v31 - 8;
        do
        {
          v19->m128i_i64[0] = v54;
          v19 = (__m128i *)((char *)v19 + 8);
          v49 = v55 < 8;
          v55 -= 8LL;
        }
        while ( !v49 );
        v56 = v55 + 8;
        if ( v56 )
        {
          if ( (v56 & 4) == 0 || (v19->m128i_i32[0] = v54, v19 = (__m128i *)((char *)v19 + 4), (v56 -= 4LL) != 0) )
          {
            if ( (v56 & 2) == 0 || (v19->m128i_i16[0] = v54, v19 = (__m128i *)((char *)v19 + 2), v56 != 2) )
            {
              v19->m128i_i8[0] = v54;
              v19 = (__m128i *)((char *)v19 + 1);
            }
          }
        }
        continue;
      }
      v90 = v43;
      v19 = (__m128i *)&v43->m128i_i8[1];
      v91 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v90->m128i_u8[0]), (__m128i)0LL);
      v92 = _mm_cvtsi128_si32(v91);
      if ( ((unsigned __int8)v19 & 1) != 0 )
      {
        v19->m128i_i8[0] = v92;
        v19 = (__m128i *)((char *)v19 + 1);
        --v31;
      }
      if ( ((unsigned __int8)v19 & 2) != 0 )
      {
        v19->m128i_i16[0] = v92;
        v19 = (__m128i *)((char *)v19 + 2);
        v31 -= 2LL;
      }
      if ( ((unsigned __int8)v19 & 4) != 0 )
      {
        v19->m128i_i32[0] = v92;
        v19 = (__m128i *)((char *)v19 + 4);
        v31 -= 4LL;
      }
      if ( ((unsigned __int8)v19 & 8) != 0 )
      {
        v19->m128i_i64[0] = v91.m128i_i64[0];
        v19 = (__m128i *)((char *)v19 + 8);
        v31 -= 8LL;
      }
      v49 = v31 < 64;
      for ( n = v31 - 64; !v49; n -= 64LL )
      {
        *v19 = v91;
        v19[1] = v91;
        v19[2] = v91;
        v19[3] = v91;
        v19 += 4;
        v49 = n < 64;
      }
      v94 = n + 64;
      if ( v94 )
      {
        if ( (v94 & 0x20) == 0 || (*v19 = v91, v19[1] = v91, v19 += 2, (v94 -= 32LL) != 0) )
        {
          if ( (v94 & 0x10) == 0 || (*v19 = v91, ++v19, (v94 -= 16LL) != 0) )
          {
LABEL_140:
            if ( (v94 & 8) == 0
              || (v19->m128i_i64[0] = v91.m128i_i64[0], v19 = (__m128i *)((char *)v19 + 8), (v94 -= 8LL) != 0) )
            {
              if ( (v94 & 4) == 0 || (v19->m128i_i32[0] = v92, v19 = (__m128i *)((char *)v19 + 4), (v94 -= 4LL) != 0) )
              {
                if ( (v94 & 2) == 0 || (v19->m128i_i16[0] = v92, v19 = (__m128i *)((char *)v19 + 2), v94 != 2) )
                {
                  v19->m128i_i8[0] = v92;
                  v19 = (__m128i *)((char *)v19 + 1);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( (v36 & 3) == 0 )
      {
        v71 = _mm_loadl_epi64(v43);
        v72 = v71;
        if ( v36 == 8 )
          v72 = _mm_srli_epi64(v71, 0x20u);
        else
          v71 = _mm_unpacklo_epi32(v71, v71);
        v19 = (__m128i *)((char *)v43 + v36);
        v73 = (unsigned int)_mm_cvtsi128_si32(v71);
        v74 = v31 - 8;
        do
        {
          v19->m128i_i64[0] = v71.m128i_i64[0];
          v19 = (__m128i *)((char *)v19 + 8);
          v49 = v74 < 8;
          v74 -= 8LL;
        }
        while ( !v49 );
        v75 = v74 + 8;
        if ( v75 )
        {
          if ( (v75 & 4) == 0
            || (v19->m128i_i32[0] = _mm_cvtsi128_si32(v71),
                v73 = (unsigned int)_mm_cvtsi128_si32(v72),
                v19 = (__m128i *)((char *)v19 + 4),
                (v75 -= 4LL) != 0) )
          {
            if ( (v75 & 2) == 0 || (v19->m128i_i16[0] = v73, v73 >>= 16, v19 = (__m128i *)((char *)v19 + 2), v75 != 2) )
            {
              v19->m128i_i8[0] = v73;
              v19 = (__m128i *)((char *)v19 + 1);
            }
          }
        }
        continue;
      }
      if ( v36 != 2 )
      {
        if ( v36 == 5 )
        {
          v76 = _mm_loadl_epi64(v43);
          v77 = v43->m128i_u8[4];
          v19 = (__m128i *)&v43->m128i_u8[5];
          v78 = ((unsigned __int64)(unsigned int)_mm_cvtsi128_si32(v76) << 8) | v77;
          v79 = (unsigned int)_mm_cvtsi128_si32(v76);
          v80 = v31 - 8;
          do
          {
            v19->m128i_i64[0] = v76.m128i_i64[0];
            v19 = (__m128i *)((char *)v19 + 5);
            v49 = v80 < 5;
            v80 -= 5LL;
          }
          while ( !v49 );
          v81 = v80 + 8;
          if ( v81 )
          {
            if ( (v81 & 4) == 0
              || (v19->m128i_i32[0] = v79, v79 = v78, v19 = (__m128i *)((char *)v19 + 4), (v81 -= 4LL) != 0) )
            {
              if ( (v81 & 2) == 0 || (v19->m128i_i16[0] = v79, v79 >>= 16, v19 = (__m128i *)((char *)v19 + 2), v81 != 2) )
              {
                v19->m128i_i8[0] = v79;
                v19 = (__m128i *)((char *)v19 + 1);
              }
            }
          }
        }
        else if ( v36 == 7 )
        {
          v82 = _mm_loadl_epi64(v43);
          v83 = *(unsigned __int64 *)((char *)v43->m128i_u64 + 4);
          v19 = (__m128i *)((char *)&v43->m128i_u32[1] + 3);
          v84 = (unsigned int)_mm_cvtsi128_si32(v82);
          v85 = v31 - 8;
          do
          {
            v19->m128i_i64[0] = v82.m128i_i64[0];
            v19 = (__m128i *)((char *)v19 + 7);
            v49 = v85 < 7;
            v85 -= 7LL;
          }
          while ( !v49 );
          v86 = v85 + 8;
          if ( v86 )
          {
            if ( (v86 & 4) == 0
              || (v19->m128i_i32[0] = v84, v84 = v83, v19 = (__m128i *)((char *)v19 + 4), (v86 -= 4LL) != 0) )
            {
              if ( (v86 & 2) == 0 || (v19->m128i_i16[0] = v84, v84 >>= 16, v19 = (__m128i *)((char *)v19 + 2), v86 != 2) )
              {
                v19->m128i_i8[0] = v84;
                v19 = (__m128i *)((char *)v19 + 1);
              }
            }
          }
        }
        else
        {
          v62 = _mm_loadl_epi64(v43);
          v19 = (__m128i *)((char *)v43 + v36);
          if ( (v36 & 1) != 0 )
          {
            v63 = _mm_loadl_epi64((const __m128i *)&qword_18038DC40);
            v64 = _mm_loadl_epi64((const __m128i *)&qword_18038DC48);
          }
          else
          {
            v63 = _mm_loadl_epi64((const __m128i *)&qword_18038DC50);
            v64 = _mm_loadl_epi64((const __m128i *)&qword_18038DC58);
          }
          v65 = v62;
          v66 = _mm_shuffle_epi8(v62, v63);
          v67 = _mm_shuffle_epi8(v65, v64);
          v68 = (unsigned int)_mm_cvtsi128_si32(v66);
          v49 = v31 < 12;
          for ( ii = v31 - 12; !v49; ii -= 12LL )
          {
            v19->m128i_i64[0] = v66.m128i_i64[0];
            v19->m128i_i32[2] = _mm_cvtsi128_si32(v67);
            v19 = (__m128i *)((char *)v19 + 12);
            v49 = ii < 12;
          }
          v70 = ii + 12;
          if ( v70 )
          {
            if ( (v70 & 8) == 0
              || (v19->m128i_i64[0] = v66.m128i_i64[0],
                  v66 = v67,
                  v68 = (unsigned int)_mm_cvtsi128_si32(v67),
                  v19 = (__m128i *)((char *)v19 + 8),
                  (v70 -= 8LL) != 0) )
            {
              if ( (v70 & 4) == 0
                || (v19->m128i_i32[0] = _mm_cvtsi128_si32(v66),
                    v68 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_epi64(v66, 0x20u)),
                    v19 = (__m128i *)((char *)v19 + 4),
                    (v70 -= 4LL) != 0) )
              {
                if ( (v70 & 2) == 0
                  || (v19->m128i_i16[0] = v68, v68 >>= 16, v19 = (__m128i *)((char *)v19 + 2), v70 != 2) )
                {
                  v19->m128i_i8[0] = v68;
                  v19 = (__m128i *)((char *)v19 + 1);
                }
              }
            }
          }
        }
        continue;
      }
      if ( v31 <= 144 )
      {
        v57 = v43->m128i_u16[0];
        v19 = (__m128i *)&v43->m128i_i16[1];
        v58 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v57), _mm_loadl_epi64((const __m128i *)&xmmword_18038DC30));
        v59 = _mm_cvtsi128_si32(v58);
        v60 = v31 - 8;
        do
        {
          v19->m128i_i64[0] = v58.m128i_i64[0];
          v19 = (__m128i *)((char *)v19 + 8);
          v49 = v60 < 8;
          v60 -= 8LL;
        }
        while ( !v49 );
        v61 = v60 + 8;
        if ( v61 )
        {
          if ( (v61 & 4) == 0 || (v19->m128i_i32[0] = v59, v19 = (__m128i *)((char *)v19 + 4), (v61 -= 4LL) != 0) )
          {
            if ( (v61 & 2) == 0 || (v19->m128i_i16[0] = v59, v19 = (__m128i *)((char *)v19 + 2), v61 != 2) )
            {
              v19->m128i_i8[0] = v59;
              v19 = (__m128i *)((char *)v19 + 1);
            }
          }
        }
        continue;
      }
      v95 = v43;
      v19 = (__m128i *)&v43->m128i_i16[1];
      if ( ((unsigned __int8)v19 & 1) != 0 )
      {
        v19->m128i_i8[0] = v95->m128i_i8[0];
        v95 = (const __m128i *)((char *)v95 + 1);
        v19 = (__m128i *)((char *)v19 + 1);
        --v31;
      }
      v91 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v95->m128i_u16[0]), _mm_load_si128((const __m128i *)&xmmword_18038DC30));
      v92 = _mm_cvtsi128_si32(v91);
      if ( ((unsigned __int8)v19 & 2) != 0 )
      {
        v19->m128i_i16[0] = v92;
        v19 = (__m128i *)((char *)v19 + 2);
        v31 -= 2LL;
      }
      if ( ((unsigned __int8)v19 & 4) != 0 )
      {
        v19->m128i_i32[0] = v92;
        v19 = (__m128i *)((char *)v19 + 4);
        v31 -= 4LL;
      }
      if ( ((unsigned __int8)v19 & 8) != 0 )
      {
        v19->m128i_i64[0] = v91.m128i_i64[0];
        v19 = (__m128i *)((char *)v19 + 8);
        v31 -= 8LL;
      }
      v49 = v31 < 64;
      for ( jj = v31 - 64; !v49; jj -= 64LL )
      {
        *v19 = v91;
        v19[1] = v91;
        v19[2] = v91;
        v19[3] = v91;
        v19 += 4;
        v49 = jj < 64;
      }
      v94 = jj + 64;
      if ( v94 )
      {
        if ( (v94 & 0x20) == 0 || (*v19 = v91, v19[1] = v91, v19 += 2, (v94 -= 32LL) != 0) )
        {
          if ( (v94 & 0x10) != 0 )
          {
            *v19++ = v91;
            v97 = v94 - 16;
            if ( v97 )
            {
              if ( (v97 & 8) == 0
                || (v19->m128i_i64[0] = v91.m128i_i64[0], v19 = (__m128i *)((char *)v19 + 8), (v97 -= 8LL) != 0) )
              {
                if ( (v97 & 4) == 0 || (v19->m128i_i32[0] = v92, v19 = (__m128i *)((char *)v19 + 4), (v97 -= 4LL) != 0) )
                {
                  if ( (v97 & 2) == 0 || (v19->m128i_i16[0] = v92, v19 = (__m128i *)((char *)v19 + 2), v97 != 2) )
                  {
                    v19->m128i_i8[0] = v92;
                    v19 = (__m128i *)((char *)v19 + 1);
                  }
                }
              }
            }
            continue;
          }
          goto LABEL_140;
        }
      }
    }
  }
  while ( !v115 );
  result = (v115 << 16) | 6u;
  *a12 = (_DWORD)v36 << 16;
LABEL_200:
  if ( v22 > 8 )
  {
    v107 = (unsigned __int64)v22 >> 3;
    v22 &= 7u;
    v17 -= v107;
    LODWORD(v18) = v107 + v18;
  }
LABEL_202:
  v108 = word_18038DC60[v22] & v23;
  *a6 = v22;
  *a7 = v108;
  *a1 = v17;
  *a2 = v18;
  *a3 = v19;
  *a4 = v20;
  *a5 = v21;
  return result;
}
