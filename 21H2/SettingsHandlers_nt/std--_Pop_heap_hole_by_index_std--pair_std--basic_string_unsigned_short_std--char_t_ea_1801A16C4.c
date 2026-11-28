/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A16C4
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019EC78 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_18019EC78.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019ED6C (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_18019ED6C.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801A1854 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  __int64 i; // rdi
  __int64 lpString2; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  const WCHAR *v14; // rcx
  __int64 v15; // rbp
  const WCHAR *v16; // r8

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    i = 2 * i + 2;
    lpString2 = 136 * i + a1 - 40;
    if ( *(_QWORD *)(lpString2 + 24) >= 8uLL )
      lpString2 = *(_QWORD *)lpString2;
    v12 = 136 * i + a1 + 96;
    if ( *(_QWORD *)(v12 + 24) >= 8uLL )
      v12 = *(_QWORD *)v12;
    if ( CompareStringW(0x7Fu, 1u, (PCNZWCH)v12, -1, (PCNZWCH)lpString2, -1) == 1 )
      --i;
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
      a1 + 136 * v7,
      a1 + 136 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
      a1 + 136 * v7,
      136 * a3 + a1 - 136);
    v7 = a3 - 1;
  }
  if ( a2 < v7 )
  {
    do
    {
      v13 = (v7 - 1) >> 1;
      v14 = (const WCHAR *)(a4 + 96);
      if ( *(_QWORD *)(a4 + 120) >= 8uLL )
        v14 = *(const WCHAR **)(a4 + 96);
      v15 = a1 + 136 * v13;
      v16 = (const WCHAR *)(v15 + 96);
      if ( *(_QWORD *)(v15 + 120) >= 8uLL )
        v16 = *(const WCHAR **)v16;
      if ( CompareStringW(0x7Fu, 1u, v16, -1, v14, -1) != 1 )
        break;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
        a1 + 136 * v7,
        a1 + 136 * v13);
      v7 = (v7 - 1) >> 1;
    }
    while ( a2 < v13 );
  }
  return std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
           a1 + 136 * v7,
           a4);
}
