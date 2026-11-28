/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019B680
 * Callers:
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x180197358 (-EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019B680 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019B680 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019D7A4 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019DBE4 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019DD38 (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019DEF0 (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig.c)
 */

__int64 __fastcall std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  result = (a2 - a1) >> 7;
  v7 = a2;
  v8 = a1;
  if ( result <= 32 )
    goto LABEL_9;
  do
  {
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      &v11,
      v8,
      v7,
      a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)((v11 - v8) & 0xFFFFFFFFFFFFFF80uLL) >= (__int64)((v7 - v12) & 0xFFFFFFFFFFFFFF80uLL) )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v12,
        v7,
        v5,
        v9);
      v7 = v11;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v8,
        v11,
        v5,
        v9);
      v8 = v12;
    }
    result = (v7 - v8) >> 7;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_9:
    if ( result >= 2 )
      return std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
               v8,
               v7);
  }
  else
  {
    LOBYTE(a3) = v4;
    std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v8,
      v7,
      a3);
    LOBYTE(v10) = v4;
    return std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
             v8,
             v7,
             v10);
  }
  return result;
}
