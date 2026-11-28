/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor$18 @ 0x1802B341A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor_18(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~0x10u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 192));
  }
}
