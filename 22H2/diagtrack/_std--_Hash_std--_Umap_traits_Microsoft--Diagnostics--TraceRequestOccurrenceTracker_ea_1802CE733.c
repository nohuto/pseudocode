/*
 * XREFs of _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_std::vector_unsigned_long_std::allocator_unsigned_long____std::_Uhash_compare_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash_std::equal_to_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey____std::allocator_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long________0___::_Insert_unverified_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long______________::_1_::catch$1 @ 0x1802CE733
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180228188 (-erase@-$list@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_std::vector_unsigned_long_std::allocator_unsigned_long____std::_Uhash_compare_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash_std::equal_to_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey____std::allocator_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long________0___::_Insert_unverified_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long______________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::erase(
    *(_QWORD *)(a2 + 80) + 8LL,
    (_QWORD *)(a2 + 80),
    *(char **)(a2 + 104));
  throw;
}
