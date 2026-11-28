/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$89 @ 0x1802C2660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor_89(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x2000) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x2000u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 3136));
  }
}
