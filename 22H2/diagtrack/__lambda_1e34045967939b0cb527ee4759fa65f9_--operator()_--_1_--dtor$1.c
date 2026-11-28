/*
 * XREFs of __lambda_1e34045967939b0cb527ee4759fa65f9_::operator()_::_1_::dtor$1 @ 0x1802CA7CD
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall _lambda_1e34045967939b0cb527ee4759fa65f9_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    std::wstring::_Tidy_deallocate(*(char ***)(a2 + 40));
  }
}
