/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A1610
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019D3FC (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_18019D3FC.c)
 * Callees:
 *     ??$_Swap_adl@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@YAXAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@0@Z @ 0x1801A27BC (--$_Swap_adl@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@YAXAEAU.c)
 */

int __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  const WCHAR *v3; // r14
  const WCHAR *lpString2; // rax
  const WCHAR *v8; // rdi
  const WCHAR *v9; // r8
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  const WCHAR *v12; // rax
  const WCHAR *v13; // r8
  int result; // eax
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int128 v17; // xmm2
  __int128 v18; // xmm3

  v3 = (const WCHAR *)(a1 + 6);
  lpString2 = (const WCHAR *)(a1 + 6);
  if ( *((_QWORD *)a1 + 15) >= 8uLL )
    lpString2 = *(const WCHAR **)v3;
  v8 = (const WCHAR *)(a2 + 6);
  v9 = (const WCHAR *)(a2 + 6);
  if ( *((_QWORD *)a2 + 15) >= 8uLL )
    v9 = *(const WCHAR **)v8;
  if ( CompareStringW(0x7Fu, 1u, v9, -1, lpString2, -1) == 1 && a2 != a1 )
  {
    v10 = *a2;
    v11 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v10;
    a1[1] = v11;
    std::_Swap_adl<SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(a2 + 2, a1 + 2);
  }
  v12 = v8;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v12 = *(const WCHAR **)v8;
  v13 = (const WCHAR *)(a3 + 6);
  if ( *((_QWORD *)a3 + 15) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  result = CompareStringW(0x7Fu, 1u, v13, -1, v12, -1);
  if ( result == 1 )
  {
    if ( a3 != a2 )
    {
      v15 = *a3;
      v16 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v15;
      a2[1] = v16;
      std::_Swap_adl<SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(a3 + 2, a2 + 2);
    }
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    result = CompareStringW(0x7Fu, 1u, v8, -1, v3, -1);
    if ( result == 1 && a2 != a1 )
    {
      v17 = *a2;
      v18 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v17;
      a1[1] = v18;
      return std::_Swap_adl<SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(a2 + 2, a1 + 2);
    }
  }
  return result;
}
