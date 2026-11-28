/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats___::_Reallocate_exactly_::_1_::catch$0 @ 0x1802D408D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 56), (const struct std::nothrow_t *)0x38);
  throw;
}
