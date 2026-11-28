/*
 * XREFs of ?deallocate@?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K@Z @ 0x18012E968
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Emplace_reallocate_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_&__::_1_::catch$0 @ 0x1802C71D3 (_std--vector_Microsoft--Diagnostics--RemoteAggregatorManager--BufferedEvent_std--allocator_Micro.c)
 *     _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Reallocate_exactly_::_1_::catch$0 @ 0x1802C78BA (_std--vector_Microsoft--Diagnostics--RemoteAggregatorManager--BufferedEvent_std--al_ea_1802C78BA.c)
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Emplace_reallocate_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__const___::_1_::catch$0 @ 0x1802D1F3D (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all_ea_1802D1F3D.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(40 * a3));
}
