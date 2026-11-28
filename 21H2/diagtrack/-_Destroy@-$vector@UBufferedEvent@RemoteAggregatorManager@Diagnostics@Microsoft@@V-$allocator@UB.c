/*
 * XREFs of ?_Destroy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@0@Z @ 0x1801B7B70
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Emplace_reallocate_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_&__::_1_::catch$0 @ 0x1802C9113 (_std--vector_Microsoft--Diagnostics--RemoteAggregatorManager--BufferedEvent_std--allocator_Micro.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Destroy(
        __int64 a1,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a2,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a3)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(a2, a3);
}
