/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019DBE4
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019B680 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A1484 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // [rsp+20h] [rbp-79h]
  _OWORD v9[2]; // [rsp+30h] [rbp-69h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v11[2]; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v12[2]; // [rsp+90h] [rbp-9h] BYREF

  v5 = (a2 - a1) >> 7;
  v6 = (a2 - a1) >> 8;
  if ( v6 > 0 )
  {
    v7 = (v6 << 7) + a1 + 88;
    do
    {
      --v6;
      v7 -= 128LL;
      v9[0] = *(_OWORD *)(v7 - 88);
      v9[1] = *(_OWORD *)(v7 - 72);
      *(_QWORD *)(v7 - 72) = 0LL;
      *(_QWORD *)(v7 - 64) = 7LL;
      *(_WORD *)(v7 - 88) = 0;
      v10[0] = *(_OWORD *)(v7 - 56);
      v10[1] = *(_OWORD *)(v7 - 40);
      *(_QWORD *)(v7 - 40) = 0LL;
      *(_QWORD *)(v7 - 32) = 7LL;
      *(_WORD *)(v7 - 56) = 0;
      v11[0] = *(_OWORD *)(v7 - 24);
      v11[1] = *(_OWORD *)(v7 - 8);
      *(_QWORD *)(v7 - 8) = 0LL;
      *(_QWORD *)v7 = 7LL;
      *(_WORD *)(v7 - 24) = 0;
      v12[0] = *(_OWORD *)(v7 + 8);
      v12[1] = *(_OWORD *)(v7 + 24);
      *(_QWORD *)(v7 + 24) = 0LL;
      *(_QWORD *)(v7 + 32) = 7LL;
      *(_WORD *)(v7 + 8) = 0;
      LOBYTE(v8) = a3;
      std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        a1,
        v6,
        v5,
        v9,
        v8);
      std::wstring::~wstring((char **)v12);
      std::wstring::~wstring((char **)v11);
      std::wstring::~wstring((char **)v10);
      std::wstring::~wstring((char **)v9);
    }
    while ( v6 > 0 );
  }
}
