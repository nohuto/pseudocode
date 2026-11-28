/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$27 @ 0x1802B9482
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor_27(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~8u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 248));
  }
}
