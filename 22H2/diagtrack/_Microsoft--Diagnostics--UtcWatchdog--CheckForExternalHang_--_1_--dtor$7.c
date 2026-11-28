/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang_::_1_::dtor$7 @ 0x1802C64DE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate((char **)(a2 + 560));
}
