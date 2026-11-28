/*
 * XREFs of _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Emplace_reallocate_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_&__::_1_::catch$0 @ 0x1802C71D3
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K@Z @ 0x18012E968 (-deallocate@-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAA.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@0@Z @ 0x1801B7EB0 (-_Destroy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UB.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Emplace_reallocate_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Destroy(
    a1,
    *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)(a2 + 112),
    *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)(a2 + 32));
  std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::deallocate(
    v3,
    *(char **)(a2 + 40),
    *(_QWORD *)(a2 + 120));
  throw;
}
