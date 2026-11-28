/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019C9C4
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019A8A0 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801A0618 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A14E4 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  const WCHAR *lpString2; // rax
  const WCHAR *v16; // r8
  const WCHAR *v17; // rax
  const WCHAR *v18; // r8
  __int64 v19; // r8
  const WCHAR **v20; // rsi
  unsigned __int64 v21; // rdi
  const WCHAR *v22; // rax
  const WCHAR *v23; // r8
  const WCHAR *v24; // rax
  const WCHAR *v25; // r8
  int v26; // eax
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rsi
  const WCHAR **v29; // rbp
  unsigned __int64 v30; // r15
  const WCHAR *v31; // rax
  const WCHAR *v32; // r8
  const WCHAR *v33; // rax
  const WCHAR *v34; // r8
  bool v35; // zf
  unsigned __int64 v36; // r15
  const WCHAR *v37; // rbp
  const WCHAR *v38; // rax
  const WCHAR *v39; // r8
  const WCHAR *v40; // rax
  int v41; // eax
  unsigned __int64 *result; // rax

  v3 = a3 - 128;
  v5 = a2 + ((__int64)(a3 - a2) >> 8 << 7);
  v6 = (__int64)(a3 - 128 - a2) >> 7;
  v8 = a2;
  if ( v6 <= 40 )
  {
    v12 = a3 - 128;
  }
  else
  {
    v9 = (v6 + 1) >> 3;
    v10 = v9 << 7;
    v9 <<= 8;
    v11 = v10 + a2;
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      a2,
      v10 + a2,
      v9 + a2);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v5 - v10,
      v5,
      v10 + v5);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v3 - v9,
      v3 - v10,
      v3);
    v12 = v3 - v10;
    v8 = v11;
  }
  std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    v8,
    v5,
    v12);
  v13 = v5 + 128;
  if ( a2 < v5 )
  {
    v14 = v5;
    do
    {
      lpString2 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        lpString2 = *(const WCHAR **)lpString2;
      v16 = (const WCHAR *)(v5 - 96);
      if ( *(_QWORD *)(v5 - 96 + 24) >= 8uLL )
        v16 = *(const WCHAR **)v16;
      if ( CompareStringW(0x7Fu, 1u, v16, -1, lpString2, -1) == 1 )
        break;
      v17 = (const WCHAR *)(v5 - 96);
      if ( *(_QWORD *)(v5 - 96 + 24) >= 8uLL )
        v17 = *(const WCHAR **)v17;
      v18 = (const WCHAR *)(v14 + 32);
      if ( *(_QWORD *)(v14 + 56) >= 8uLL )
        v18 = *(const WCHAR **)v18;
      if ( CompareStringW(0x7Fu, 1u, v18, -1, v17, -1) == 1 )
        break;
      v5 = v14 - 128;
      v14 = v5;
    }
    while ( a2 < v5 );
  }
  v19 = 128LL;
  if ( v13 < a3 )
  {
    v20 = (const WCHAR **)(v5 + 32);
    v21 = v13 + 32;
    while ( 1 )
    {
      v22 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v22 = *v20;
      v23 = (const WCHAR *)v21;
      if ( *(_QWORD *)(v21 + 24) >= 8uLL )
        v23 = *(const WCHAR **)v21;
      if ( CompareStringW(0x7Fu, 1u, v23, -1, v22, -1) == 1 )
        break;
      v24 = (const WCHAR *)v21;
      if ( *(_QWORD *)(v21 + 24) >= 8uLL )
        v24 = *(const WCHAR **)v21;
      v25 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v25 = *v20;
      v26 = CompareStringW(0x7Fu, 1u, v25, -1, v24, -1);
      v19 = 128LL;
      if ( v26 != 1 )
      {
        v13 += 128LL;
        v21 += 128LL;
        if ( v13 < a3 )
          continue;
      }
      goto LABEL_32;
    }
    v19 = 128LL;
  }
LABEL_32:
  v27 = v13;
  v28 = v5;
  while ( 2 )
  {
    if ( v27 < a3 )
    {
      v29 = (const WCHAR **)(v5 + 32);
      v30 = v27 + 32;
      do
      {
        v31 = (const WCHAR *)v30;
        if ( *(_QWORD *)(v30 + 24) >= 8uLL )
          v31 = *(const WCHAR **)v30;
        v32 = (const WCHAR *)(v5 + 32);
        if ( *(_QWORD *)(v5 + 56) >= 8uLL )
          v32 = *v29;
        if ( CompareStringW(0x7Fu, 1u, v32, -1, v31, -1) == 1 )
        {
          v19 = 128LL;
        }
        else
        {
          v33 = (const WCHAR *)(v5 + 32);
          if ( *(_QWORD *)(v5 + 56) >= 8uLL )
            v33 = *v29;
          v34 = (const WCHAR *)v30;
          if ( *(_QWORD *)(v30 + 24) >= 8uLL )
            v34 = *(const WCHAR **)v30;
          if ( CompareStringW(0x7Fu, 1u, v34, -1, v33, -1) == 1 )
          {
            v19 = 128LL;
            break;
          }
          if ( v13 != v27 )
            std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
              v13,
              v27);
          v19 = 128LL;
          v13 += 128LL;
        }
        v27 += 128LL;
        v30 += 128LL;
      }
      while ( v27 < a3 );
    }
    v35 = v28 == a2;
    if ( v28 <= a2 )
      goto LABEL_69;
    v36 = v28 - 96;
    while ( 1 )
    {
      v37 = (const WCHAR *)(v5 + 32);
      v38 = (const WCHAR *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 56) >= 8uLL )
        v38 = *(const WCHAR **)v37;
      v39 = (const WCHAR *)v36;
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v39 = *(const WCHAR **)v36;
      if ( CompareStringW(0x7Fu, 1u, v39, -1, v38, -1) != 1 )
        break;
      v19 = 128LL;
LABEL_67:
      v28 -= v19;
      v36 -= v19;
      if ( a2 >= v28 )
        goto LABEL_68;
    }
    v40 = (const WCHAR *)v36;
    if ( *(_QWORD *)(v36 + 24) >= 8uLL )
      v40 = *(const WCHAR **)v36;
    if ( *(_QWORD *)(v5 + 56) >= 8uLL )
      v37 = *(const WCHAR **)v37;
    v41 = CompareStringW(0x7Fu, 1u, v37, -1, v40, -1);
    v19 = 128LL;
    if ( v41 != 1 )
    {
      v5 -= 128LL;
      if ( v5 != v36 - 32 )
        std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
          v5,
          v36 - 32);
      goto LABEL_67;
    }
LABEL_68:
    v35 = v28 == a2;
LABEL_69:
    if ( !v35 )
    {
      v28 -= 128LL;
      if ( v27 == a3 )
      {
        v5 -= v19;
        if ( v28 != v5 )
          std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
            v28,
            v5);
        v13 -= v19;
        std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
          v5,
          v13);
        continue;
      }
      std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        v27,
        v28);
LABEL_79:
      v27 += v19;
      continue;
    }
    break;
  }
  if ( v27 != a3 )
  {
    if ( v13 != v27 )
      std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        v5,
        v13);
    v13 += v19;
    std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
      v5,
      v27);
    v5 += v19;
    goto LABEL_79;
  }
  result = a1;
  a1[1] = v13;
  *a1 = v5;
  return result;
}
