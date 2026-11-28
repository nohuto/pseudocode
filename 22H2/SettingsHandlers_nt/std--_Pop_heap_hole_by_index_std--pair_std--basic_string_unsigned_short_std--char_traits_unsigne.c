/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A06A4
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019CE04 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019CF58 (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

char **__fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r12
  __int64 v6; // rbp
  __int64 v8; // rdi
  __int64 i; // rsi
  __int64 lpString2; // rcx
  __int64 v12; // r8
  char **v13; // rdi
  char **v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  char **v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rbp
  const WCHAR *v24; // rcx
  __int64 v25; // rbx
  const WCHAR *v26; // r8
  char **v27; // rdi
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r8
  char **v31; // rdi
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r8

  v4 = a3 - 1;
  v6 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v6; v8 = i )
  {
    i = 2 * i + 2;
    lpString2 = (i << 7) + a1 - 96;
    if ( *(_QWORD *)(lpString2 + 24) >= 8uLL )
      lpString2 = *(_QWORD *)lpString2;
    v12 = (i << 7) + a1 + 32;
    if ( *(_QWORD *)(v12 + 24) >= 8uLL )
      v12 = *(_QWORD *)v12;
    if ( CompareStringW(0x7Fu, 1u, (PCNZWCH)v12, -1, (PCNZWCH)lpString2, -1) == 1 )
      --i;
    v13 = (char **)(a1 + (v8 << 7));
    v14 = (char **)(a1 + (i << 7));
    std::wstring::operator=((__int64)v13, (__int64)v14);
    std::wstring::operator=(v13 + 4, v14 + 4, v15);
    std::wstring::operator=(v13 + 8, v14 + 8, v16);
    std::wstring::operator=(v13 + 12, v14 + 12, v17);
  }
  if ( i == v6 && (a3 & 1) == 0 )
  {
    v18 = (char **)(a1 + (v8 << 7));
    v19 = (a3 << 7) + a1;
    std::wstring::operator=((__int64)v18, v19 - 128);
    std::wstring::operator=(v18 + 4, (char **)(v19 - 96), v20);
    std::wstring::operator=(v18 + 8, (char **)(v19 - 64), v21);
    std::wstring::operator=(v18 + 12, (char **)(v19 - 32), v22);
    v8 = v4;
  }
  if ( a2 < v8 )
  {
    do
    {
      v23 = (v8 - 1) >> 1;
      v24 = (const WCHAR *)(a4 + 32);
      if ( *(_QWORD *)(a4 + 56) >= 8uLL )
        v24 = *(const WCHAR **)(a4 + 32);
      v25 = a1 + (v23 << 7);
      v26 = (const WCHAR *)(v25 + 32);
      if ( *(_QWORD *)(v25 + 56) >= 8uLL )
        v26 = *(const WCHAR **)(v25 + 32);
      if ( CompareStringW(0x7Fu, 1u, v26, -1, v24, -1) != 1 )
        break;
      v27 = (char **)(a1 + (v8 << 7));
      std::wstring::operator=((__int64)v27, a1 + (v23 << 7));
      std::wstring::operator=(v27 + 4, (char **)(v25 + 32), v28);
      std::wstring::operator=(v27 + 8, (char **)(v25 + 64), v29);
      std::wstring::operator=(v27 + 12, (char **)(v25 + 96), v30);
      v8 = v23;
    }
    while ( a2 < v23 );
  }
  v31 = (char **)(a1 + (v8 << 7));
  std::wstring::operator=((__int64)v31, a4);
  std::wstring::operator=(v31 + 4, (char **)(a4 + 32), v32);
  std::wstring::operator=(v31 + 8, (char **)(a4 + 64), v33);
  return std::wstring::operator=(v31 + 12, (char **)(a4 + 96), v34);
}
