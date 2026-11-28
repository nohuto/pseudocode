/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C8660
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C797C (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800C427C (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CC408 (std--_Med3_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 */

// Hidden C++ exception states: #wind=8
char **__fastcall std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        char **a1,
        char *a2,
        _OWORD *a3)
{
  _OWORD *v3; // r15
  char *v5; // r13
  _OWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // r14
  char *v10; // r15
  __int64 v11; // rdi
  _OWORD *v12; // rdi
  unsigned __int64 v13; // rsi
  char **v14; // rbx
  char **v15; // rax
  __int64 v16; // rcx
  char **v17; // rbx
  char **v18; // rax
  __int64 v19; // rcx
  char **v20; // rbx
  char **v21; // rax
  __int64 v22; // rcx
  char **v23; // rbx
  char **v24; // rax
  __int64 v25; // rcx
  _OWORD *v26; // rsi
  char *v27; // r14
  char **v28; // rbx
  char **v29; // rax
  __int64 v30; // rcx
  char **v31; // rbx
  char **v32; // rax
  __int64 v33; // rcx
  __int128 v34; // xmm2
  __int128 v35; // xmm3
  bool v36; // zf
  char *v37; // r15
  char **v38; // rbx
  char **v39; // rax
  __int64 v40; // rcx
  char **v41; // rbx
  char **v42; // rax
  __int64 v43; // rcx
  __int128 v44; // xmm2
  __int128 v45; // xmm3
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  __int128 v48; // xmm2
  __int128 v49; // xmm3
  __int128 v50; // xmm2
  __int128 v51; // xmm3
  __int128 v52; // xmm2
  __int128 v53; // xmm3
  __int128 v54; // xmm2
  __int128 v55; // xmm3
  char **result; // rax
  _QWORD v57[4]; // [rsp+30h] [rbp-61h] BYREF
  _QWORD v58[4]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v59[4]; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v60[11]; // [rsp+90h] [rbp-1h] BYREF
  _OWORD *v62; // [rsp+100h] [rbp+6Fh]

  v3 = a3;
  v5 = &a2[32 * (((char *)a3 - a2) >> 6)];
  v6 = a3 - 2;
  v62 = a3 - 2;
  v7 = ((char *)(a3 - 2) - a2) >> 5;
  if ( v7 <= 40 )
  {
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a2,
      v5,
      v6);
  }
  else
  {
    v8 = (v7 + 1) >> 3;
    v9 = v8 << 6;
    v8 *= 32LL;
    v10 = &a2[v8];
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a2,
      &a2[v8],
      &a2[v9]);
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v5[-v8],
      v5,
      &v5[v8]);
    v11 = (__int64)v6 - v8;
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      (char *)v62 - v9,
      v11,
      v62);
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      v10,
      v5,
      v11);
    v3 = a3;
  }
  v12 = v5 + 32;
  if ( a2 < v5 )
  {
    v13 = (unsigned __int64)v5;
    do
    {
      v14 = (char **)std::wstring::wstring(v59, (__int64)v5);
      v13 -= 32LL;
      v15 = (char **)std::wstring::wstring(v60, v13);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, v15, v14) )
        break;
      v17 = (char **)std::wstring::wstring(v57, v13);
      v18 = (char **)std::wstring::wstring(v58, (__int64)v5);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17) )
        break;
      v5 = (char *)v13;
    }
    while ( (unsigned __int64)a2 < v13 );
  }
  while ( v12 < v3 )
  {
    v20 = (char **)std::wstring::wstring(v58, (__int64)v5);
    v21 = (char **)std::wstring::wstring(v57, (__int64)v12);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v22, v21, v20) )
      break;
    v23 = (char **)std::wstring::wstring(v60, (__int64)v12);
    v24 = (char **)std::wstring::wstring(v59, (__int64)v5);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v25, v24, v23) )
      break;
    v12 += 2;
  }
  v26 = v12;
  v27 = v5;
  while ( 1 )
  {
    while ( v26 < v3 )
    {
      v28 = (char **)std::wstring::wstring(v58, (__int64)v26);
      v29 = (char **)std::wstring::wstring(v57, (__int64)v5);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v30, v29, v28) )
        goto LABEL_20;
      v31 = (char **)std::wstring::wstring(v58, (__int64)v5);
      v32 = (char **)std::wstring::wstring(v57, (__int64)v26);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v33, v32, v31) )
        break;
      if ( v12 != v26 )
      {
        v34 = *v12;
        v35 = v12[1];
        *v12 = *v26;
        v12[1] = v26[1];
        *v26 = v34;
        v26[1] = v35;
      }
      v12 += 2;
LABEL_20:
      v26 += 2;
    }
    v36 = v27 == a2;
    if ( v27 > a2 )
    {
      v37 = v27 - 32;
      do
      {
        v38 = (char **)std::wstring::wstring(v58, (__int64)v5);
        v39 = (char **)std::wstring::wstring(v57, (__int64)v37);
        if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v40, v39, v38) )
        {
          v41 = (char **)std::wstring::wstring(v58, (__int64)v37);
          v42 = (char **)std::wstring::wstring(v57, (__int64)v5);
          if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v43, v42, v41) )
            break;
          v5 -= 32;
          if ( v5 != v37 )
          {
            v44 = *(_OWORD *)v5;
            v45 = *((_OWORD *)v5 + 1);
            *(_OWORD *)v5 = *(_OWORD *)v37;
            *((_OWORD *)v5 + 1) = *((_OWORD *)v37 + 1);
            *(_OWORD *)v37 = v44;
            *((_OWORD *)v37 + 1) = v45;
          }
        }
        v27 -= 32;
        v37 -= 32;
      }
      while ( a2 < v27 );
      v3 = a3;
      v36 = v27 == a2;
    }
    if ( v36 )
      break;
    v27 -= 32;
    if ( v26 != v3 )
    {
      v54 = *v26;
      v55 = v26[1];
      *v26 = *(_OWORD *)v27;
      v26[1] = *((_OWORD *)v27 + 1);
      *(_OWORD *)v27 = v54;
      *((_OWORD *)v27 + 1) = v55;
      goto LABEL_20;
    }
    v5 -= 32;
    if ( v27 != v5 )
    {
      v50 = *(_OWORD *)v27;
      v51 = *((_OWORD *)v27 + 1);
      *(_OWORD *)v27 = *(_OWORD *)v5;
      *((_OWORD *)v27 + 1) = *((_OWORD *)v5 + 1);
      *(_OWORD *)v5 = v50;
      *((_OWORD *)v5 + 1) = v51;
    }
    v12 -= 2;
    v52 = *(_OWORD *)v5;
    v53 = *((_OWORD *)v5 + 1);
    *(_OWORD *)v5 = *v12;
    *((_OWORD *)v5 + 1) = v12[1];
    *v12 = v52;
    v12[1] = v53;
  }
  if ( v26 != v3 )
  {
    if ( v12 != v26 )
    {
      v46 = *(_OWORD *)v5;
      v47 = *((_OWORD *)v5 + 1);
      *(_OWORD *)v5 = *v12;
      *((_OWORD *)v5 + 1) = v12[1];
      *v12 = v46;
      v12[1] = v47;
    }
    v12 += 2;
    v48 = *(_OWORD *)v5;
    v49 = *((_OWORD *)v5 + 1);
    *(_OWORD *)v5 = *v26;
    *((_OWORD *)v5 + 1) = v26[1];
    *v26 = v48;
    v26[1] = v49;
    v5 += 32;
    goto LABEL_20;
  }
  result = a1;
  *a1 = v5;
  a1[1] = (char *)v12;
  return result;
}
