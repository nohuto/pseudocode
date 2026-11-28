/*
 * XREFs of ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180021010
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180021010 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D9350 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 * Callees:
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180020A70 (--$_Partition_by_median_guess_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180021010 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Make_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801D90D4 (--$_Make_heap_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??$_Pop_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801D92AC (--$_Pop_heap_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$le.c)
 */

void __fastcall std::_Sort_unchecked<std::wstring *,std::less<void>>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // r12
  __int128 v11; // xmm0
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r14
  __m128i v14; // xmm1
  char *v15; // rax
  bool v16; // cf
  unsigned __int64 v17; // r10
  void **v18; // r13
  void **v19; // r9
  char *v20; // r11
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // r9
  char *v24; // r15
  __int64 v25; // r12
  __int64 v26; // r9
  __int64 v27; // r8
  bool v28; // sf
  unsigned __int64 i; // rbx
  unsigned __int64 v30; // rdx
  char *v31; // rcx
  const struct std::nothrow_t *v32; // rdx
  unsigned __int64 v33; // rdx
  char *v34; // rcx
  char *v35; // r8
  void **v36; // rax
  unsigned __int64 v37; // r10
  char *v38; // rax
  void **v39; // r8
  char *v40; // rdx
  signed __int64 v41; // r8
  bool v42; // sf
  unsigned __int64 v43; // rdx
  char *v44; // rcx
  char *v45; // r8
  unsigned __int64 v46; // rdx
  char *v47; // rcx
  char *v48; // r8
  char *v49; // r8
  unsigned __int64 v50; // [rsp+20h] [rbp-49h]
  char *v51; // [rsp+28h] [rbp-41h] BYREF
  __int64 v52; // [rsp+30h] [rbp-39h]
  __int128 v53; // [rsp+38h] [rbp-31h]
  __m128i v54; // [rsp+48h] [rbp-21h]
  void *v55[2]; // [rsp+58h] [rbp-11h] BYREF
  __m128i v56; // [rsp+68h] [rbp-1h]

  v5 = 0LL;
  v6 = (__int64)(a2 - a1) >> 5;
  v8 = a2;
  v9 = a1;
  if ( v6 <= 32 )
    goto LABEL_99;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(&v51, (char *)v9, v8);
    v24 = v51;
    v25 = v52;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v26) = a4;
    if ( (__int64)((unsigned __int64)&v51[-v9] & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((v8 - v52) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(v52, v8, a3, v26);
      v8 = (unsigned __int64)v24;
    }
    else
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(v9, v51, a3, v26);
      v9 = v25;
    }
    v5 = 0LL;
    v6 = (__int64)(v8 - v9) >> 5;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_99:
    if ( v9 == v8 )
      return;
    if ( v6 < 2 )
      return;
    v10 = v9 + 32;
    if ( v9 + 32 == v8 )
      return;
LABEL_6:
    v11 = *(_OWORD *)v10;
    v12 = v10 + 24;
    v13 = v10;
    v14 = *(__m128i *)(v10 + 16);
    *(_QWORD *)(v10 + 24) = 7LL;
    v15 = (char *)v9;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_WORD *)v10 = 0;
    v16 = *(_QWORD *)(v9 + 24) < 8uLL;
    v17 = *(_QWORD *)(v9 + 16);
    v53 = v11;
    *(_OWORD *)v55 = v11;
    v54 = v14;
    v56 = v14;
    if ( !v16 )
      v15 = *(char **)v9;
    v18 = (void **)v11;
    v19 = v55;
    v20 = (char *)v14.m128i_i64[0];
    v21 = v17;
    v51 = (char *)v14.m128i_i64[0];
    v50 = _mm_srli_si128(v14, 8).m128i_u64[0];
    v56.m128i_i64[1] = v50;
    v22 = 0LL;
    if ( v50 >= 8 )
      v19 = (void **)v11;
    if ( v17 >= v14.m128i_i64[0] )
      v21 = v14.m128i_i64[0];
    if ( v21 )
    {
      v23 = (char *)v19 - v15;
      while ( 1 )
      {
        if ( *(_WORD *)&v15[v23] < *(_WORD *)v15 )
        {
          v22 = 0xFFFFFFFFLL;
          goto LABEL_26;
        }
        if ( *(_WORD *)&v15[v23] > *(_WORD *)v15 )
          break;
        if ( v21 == 1 )
          goto LABEL_26;
        --v21;
        v15 += 2;
      }
      v22 = 1LL;
LABEL_26:
      LOWORD(v5) = 0;
    }
    v28 = (int)v22 < 0;
    if ( !(_DWORD)v22 )
    {
      if ( v14.m128i_i64[0] < v17 )
      {
LABEL_29:
        i = v10 + 32;
        if ( v9 != v10 )
        {
          do
          {
            v12 -= 32LL;
            i -= 32LL;
            v13 = v12 - 24;
            if ( i != v12 - 24 )
            {
              v30 = *(_QWORD *)(v12 + 32);
              if ( v30 >= 8 )
              {
                v31 = *(char **)i;
                v32 = (const struct std::nothrow_t *)(2 * v30 + 2);
                if ( (unsigned __int64)v32 >= 0x1000 )
                {
                  v49 = (char *)*((_QWORD *)v31 - 1);
                  v32 = (const struct std::nothrow_t *)((char *)v32 + 39);
                  v22 = v31 - v49;
                  if ( (unsigned __int64)(v22 - 8) > 0x1F )
                    goto LABEL_71;
                  v31 = v49;
                }
                operator delete(v31, v32);
                LOWORD(v5) = 0;
              }
              *(_QWORD *)(v12 + 24) = 0LL;
              *(_QWORD *)(v12 + 32) = 7LL;
              *(_WORD *)i = 0;
              *(_OWORD *)i = *(_OWORD *)v13;
              *(_OWORD *)(i + 16) = *(_OWORD *)(v13 + 16);
              *(_QWORD *)(v12 - 8) = 0LL;
              *(_QWORD *)v12 = 7LL;
              *(_WORD *)v13 = 0;
            }
          }
          while ( v9 != v13 );
        }
        if ( (void **)v9 == v55 )
        {
          v12 = v50;
          goto LABEL_44;
        }
        v33 = *(_QWORD *)(v9 + 24);
        if ( v33 >= 8 )
        {
          v34 = *(char **)v9;
          v32 = (const struct std::nothrow_t *)(2 * v33 + 2);
          if ( (unsigned __int64)v32 >= 0x1000 )
          {
            v35 = (char *)*((_QWORD *)v34 - 1);
            v32 = (const struct std::nothrow_t *)((char *)v32 + 39);
            v22 = v34 - v35;
            if ( (unsigned __int64)(v22 - 8) > 0x1F )
              goto LABEL_71;
            v34 = v35;
          }
          operator delete(v34, v32);
          LOWORD(v5) = 0;
        }
        *(_OWORD *)v9 = v53;
        *(__m128i *)(v9 + 16) = v54;
        goto LABEL_43;
      }
      if ( v14.m128i_i64[0] > v17 )
        goto LABEL_51;
      v22 = 0LL;
      v28 = 0;
    }
    if ( v28 )
      goto LABEL_29;
LABEL_51:
    v12 = v50;
    for ( i = v10; ; v13 = i )
    {
      v37 = *(_QWORD *)(i - 16);
      i -= 32LL;
      v38 = (char *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v38 = *(char **)i;
      v39 = v55;
      v40 = (char *)v37;
      if ( v12 >= 8 )
        v39 = v18;
      if ( v37 >= (unsigned __int64)v20 )
        v40 = v20;
      v22 = 0LL;
      if ( v40 )
      {
        v41 = (char *)v39 - v38;
        while ( 1 )
        {
          if ( *(_WORD *)&v38[v41] < *(_WORD *)v38 )
          {
            v22 = 0xFFFFFFFFLL;
            goto LABEL_65;
          }
          if ( *(_WORD *)&v38[v41] > *(_WORD *)v38 )
            break;
          if ( v40 == (char *)1 )
            goto LABEL_65;
          --v40;
          v38 += 2;
        }
        v22 = 1LL;
      }
LABEL_65:
      v5 = 0LL;
      v42 = (int)v22 < 0;
      if ( (_DWORD)v22 )
      {
LABEL_66:
        if ( !v42 )
          goto LABEL_74;
      }
      else
      {
        while ( 2 )
        {
          if ( (unsigned __int64)v20 >= v37 )
          {
            if ( (unsigned __int64)v20 <= v37 )
            {
              v22 = (unsigned int)v5;
              v42 = (int)v5 < 0;
              goto LABEL_66;
            }
LABEL_74:
            if ( (void **)v13 == v55 )
              goto LABEL_44;
            v46 = *(_QWORD *)(v13 + 24);
            if ( v46 < 8 )
              goto LABEL_80;
            v47 = *(char **)v13;
            v32 = (const struct std::nothrow_t *)(2 * v46 + 2);
            if ( (unsigned __int64)v32 < 0x1000 )
              goto LABEL_79;
            v48 = (char *)*((_QWORD *)v47 - 1);
            v32 = (const struct std::nothrow_t *)((char *)v32 + 39);
            v22 = v47 - v48;
            if ( (unsigned __int64)(v22 - 8) > 0x1F )
              goto LABEL_71;
            v47 = v48;
LABEL_79:
            operator delete(v47, v32);
            LOWORD(v5) = 0;
LABEL_80:
            *(_OWORD *)v13 = v53;
            *(__m128i *)(v13 + 16) = v54;
LABEL_43:
            LOWORD(v55[0]) = v5;
            v12 = 7LL;
            v18 = (void **)v55[0];
LABEL_44:
            if ( v12 >= 8 )
            {
              v32 = (const struct std::nothrow_t *)(2 * v12 + 2);
              v36 = v18;
              if ( (unsigned __int64)v32 < 0x1000
                || (v18 = (void **)*(v18 - 1),
                    v32 = (const struct std::nothrow_t *)(2 * v12 + 41),
                    (unsigned __int64)((char *)v36 - (char *)v18 - 8) <= 0x1F) )
              {
                operator delete(v18, v32);
                goto LABEL_47;
              }
LABEL_71:
              _o__invalid_parameter_noinfo_noreturn(v22, v32);
              __debugbreak();
              continue;
            }
LABEL_47:
            v10 += 32LL;
            if ( v10 == v8 )
              return;
            LOWORD(v5) = 0;
            goto LABEL_6;
          }
          break;
        }
      }
      if ( v13 != i )
      {
        v43 = *(_QWORD *)(v13 + 24);
        if ( v43 >= 8 )
        {
          v44 = *(char **)v13;
          v32 = (const struct std::nothrow_t *)(2 * v43 + 2);
          if ( (unsigned __int64)v32 >= 0x1000 )
          {
            v45 = (char *)*((_QWORD *)v44 - 1);
            v32 = (const struct std::nothrow_t *)((char *)v32 + 39);
            v22 = v44 - v45;
            if ( (unsigned __int64)(v22 - 8) > 0x1F )
              goto LABEL_71;
            v44 = v45;
          }
          operator delete(v44, v32);
          v20 = v51;
          v5 = 0LL;
        }
        *(_QWORD *)(v13 + 16) = v5;
        *(_QWORD *)(v13 + 24) = 7LL;
        *(_WORD *)v13 = v5;
        *(_OWORD *)v13 = *(_OWORD *)i;
        *(_OWORD *)(v13 + 16) = *(_OWORD *)(i + 16);
        *(_QWORD *)(i + 16) = v5;
        *(_QWORD *)(i + 24) = 7LL;
        *(_WORD *)i = v5;
      }
    }
  }
  LOBYTE(v5) = a4;
  std::_Make_heap_unchecked<std::wstring *,std::less<void>>(v9, v8, v5);
  while ( (__int64)((v8 - v9) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 )
  {
    LOBYTE(v27) = a4;
    std::_Pop_heap_unchecked<std::wstring *,std::less<void>>(v9, v8, v27);
    v8 -= 32LL;
  }
}
