/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats__::_1_::catch$0 @ 0x1802D400C
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801BE294 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
    *(char ***)(a2 + 112),
    *(char ***)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(80LL * *(_QWORD *)(a2 + 120)));
  throw;
}
