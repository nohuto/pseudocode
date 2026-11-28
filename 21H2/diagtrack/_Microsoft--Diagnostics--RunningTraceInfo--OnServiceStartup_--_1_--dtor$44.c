/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$44 @ 0x1802BF03B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor_44(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 164) & 0x200) != 0 )
  {
    *(_DWORD *)(a2 + 164) &= ~0x200u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 240));
  }
}
