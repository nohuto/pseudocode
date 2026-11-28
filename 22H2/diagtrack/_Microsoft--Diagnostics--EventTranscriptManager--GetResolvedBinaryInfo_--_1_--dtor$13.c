/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor$13 @ 0x1802B33EA
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::string::_Tidy_deallocate((char **)(a2 + 608));
  }
}
