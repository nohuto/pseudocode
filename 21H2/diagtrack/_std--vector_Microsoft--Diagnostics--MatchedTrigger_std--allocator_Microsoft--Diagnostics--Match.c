/*
 * XREFs of _std::vector_Microsoft::Diagnostics::MatchedTrigger_std::allocator_Microsoft::Diagnostics::MatchedTrigger___::_Emplace_reallocate_Microsoft::Diagnostics::MatchedTrigger__::_1_::catch$1 @ 0x1802C0B43
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18010A884 (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::MatchedTrigger_std::allocator_Microsoft::Diagnostics::MatchedTrigger___::_Emplace_reallocate_Microsoft::Diagnostics::MatchedTrigger__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), (const struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 120)));
  throw;
}
