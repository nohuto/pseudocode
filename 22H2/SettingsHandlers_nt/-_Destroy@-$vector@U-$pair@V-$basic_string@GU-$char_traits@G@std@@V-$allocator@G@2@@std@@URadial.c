/*
 * XREFs of ?_Destroy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@2@0@Z @ 0x180197E70
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____::_Emplace_reallocate_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____::_1_::catch$6 @ 0x18023E9D2 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_18023E9D2.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

char **__fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Destroy(
        __int64 a1,
        char **a2,
        char **a3)
{
  char **v4; // rbx
  char **result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 8;
    do
    {
      std::wstring::~wstring(v4 + 4);
      std::wstring::~wstring(v4);
      std::wstring::~wstring(v4 - 4);
      std::wstring::~wstring(v4 - 8);
      v4 += 17;
      result = v4 - 8;
    }
    while ( v4 - 8 != a3 );
  }
  return result;
}
