/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019EC78
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019B784 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18019B784.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x18019F58C (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A16C4 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_t_ea_1801A16C4.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // [rsp+20h] [rbp-C8h]
  char *v10[4]; // [rsp+30h] [rbp-B8h] BYREF
  char *v11; // [rsp+50h] [rbp-98h] BYREF
  char *v12; // [rsp+70h] [rbp-78h] BYREF
  char *v13; // [rsp+90h] [rbp-58h] BYREF

  v5 = (unsigned __int128)((a2 - a1) * (__int128)0x7878787878787879LL) >> 64;
  v6 = ((unsigned __int64)v5 >> 63) + (v5 >> 6);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = a1 + 136 * v7;
    do
    {
      --v7;
      v8 -= 136LL;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        v10,
        v8);
      LOBYTE(v9) = a3;
      std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        a1,
        v7,
        v6,
        v10,
        v9);
      std::wstring::~wstring(&v13);
      std::wstring::~wstring(&v12);
      std::wstring::~wstring(&v11);
      std::wstring::~wstring(v10);
    }
    while ( v7 > 0 );
  }
}
