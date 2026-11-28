/*
 * XREFs of std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019CF58
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019A8A0 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A06A4 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        char **a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  __int64 v6; // r12
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  int v10; // [rsp+20h] [rbp-89h]
  __int64 v11; // [rsp+30h] [rbp-79h]
  _OWORD v12[2]; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v13[2]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v14[2]; // [rsp+80h] [rbp-29h] BYREF
  _OWORD v15[2]; // [rsp+A0h] [rbp-9h] BYREF

  result = (a2 - (__int64)a1) >> 7;
  if ( result >= 2 )
  {
    v6 = a2 - 40;
    v11 = -88LL - (_QWORD)a1;
    do
    {
      v12[0] = *(_OWORD *)(v6 - 88);
      v12[1] = *(_OWORD *)(v6 - 88 + 16);
      *(_QWORD *)(v6 - 72) = 0LL;
      *(_QWORD *)(v6 - 64) = 7LL;
      *(_WORD *)(v6 - 88) = 0;
      v13[0] = *(_OWORD *)(v6 - 56);
      v13[1] = *(_OWORD *)(v6 - 56 + 16);
      *(_QWORD *)(v6 - 40) = 0LL;
      *(_QWORD *)(v6 - 32) = 7LL;
      *(_WORD *)(v6 - 56) = 0;
      v14[0] = *(_OWORD *)(v6 - 24);
      v14[1] = *(_OWORD *)(v6 - 24 + 16);
      *(_QWORD *)(v6 - 8) = 0LL;
      *(_QWORD *)v6 = 7LL;
      *(_WORD *)(v6 - 24) = 0;
      v15[0] = *(_OWORD *)(v6 + 8);
      v15[1] = *(_OWORD *)(v6 + 24);
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 32) = 7LL;
      *(_WORD *)(v6 + 8) = 0;
      std::wstring::operator=(v6 - 88, (__int64)a1);
      std::wstring::operator=((char **)(v6 - 56), a1 + 4, v7);
      std::wstring::operator=((char **)(v6 - 24), a1 + 8, v8);
      std::wstring::operator=((char **)(v6 + 8), a1 + 12, v9);
      LOBYTE(v10) = a3;
      std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        a1,
        0LL,
        (v6 + v11) >> 7,
        v12,
        v10);
      std::wstring::~wstring((char **)v15);
      std::wstring::~wstring((char **)v14);
      std::wstring::~wstring((char **)v13);
      std::wstring::~wstring((char **)v12);
      v6 -= 128LL;
      result = (40 - (__int64)a1 + v6) >> 7;
    }
    while ( result >= 2 );
  }
  return result;
}
