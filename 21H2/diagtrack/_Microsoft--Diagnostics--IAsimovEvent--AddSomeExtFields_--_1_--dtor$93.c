/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$93 @ 0x1802C4630
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor_93(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x4000) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x4000u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 2352));
  }
}
