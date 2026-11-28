/*
 * XREFs of __lambda_df17648f20453e5e9733da0e6fdd00ee_::operator()_::_1_::dtor$0 @ 0x1802C50EA
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall _lambda_df17648f20453e5e9733da0e6fdd00ee_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 176));
  }
}
