/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019A9A4
 * Callers:
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801968D8 (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019A9A4 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18019A9A4.c)
 * Callees:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019A9A4 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18019A9A4.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019D3FC (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_18019D3FC.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019DE98 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_18019DE98.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019DF8C (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_18019DF8C.c)
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019E0CC (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_ea_18019E0CC.c)
 */

__int64 __fastcall std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  __int64 v7; // rbp
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v6 = a2 - a1;
  v7 = a3;
  v8 = a1;
  v9 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x7878787878787879LL) >> 64) >> 6;
  result = v9 >> 63;
  v11 = (v9 >> 63) + v9;
  if ( v11 <= 32 )
    goto LABEL_9;
  do
  {
    if ( v7 <= 0 )
      break;
    LOBYTE(v6) = a4;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      &v14,
      v8,
      v4,
      v6);
    LOBYTE(v12) = a4;
    v7 = (v7 >> 2) + (v7 >> 1);
    if ( (v14 - v8) / 136 >= (v4 - v15) / 136 )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        v15,
        v4,
        v7,
        v12);
      v4 = v14;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        v8,
        v14,
        v7,
        v12);
      v8 = v15;
    }
    result = (unsigned __int64)((unsigned __int128)((v4 - v8) * (__int128)0x7878787878787879LL) >> 64) >> 63;
    v11 = (v4 - v8) / 136;
  }
  while ( v11 > 32 );
  if ( v11 <= 32 )
  {
LABEL_9:
    if ( v11 >= 2 )
      return std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
               v8,
               v4);
  }
  else
  {
    LOBYTE(a3) = a4;
    std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v8,
      v4,
      a3);
    LOBYTE(v13) = a4;
    return std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
             v8,
             v4,
             v13);
  }
  return result;
}
