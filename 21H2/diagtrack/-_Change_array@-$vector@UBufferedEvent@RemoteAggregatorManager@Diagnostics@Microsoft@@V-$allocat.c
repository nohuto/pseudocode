/*
 * XREFs of ?_Change_array@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K1@Z @ 0x1801B7958
 * Callers:
 *     ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x1801B134C (--$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vecto.c)
 *     ?_Reallocate_exactly@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801B7EF8 (-_Reallocate_exactly@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$a.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@0AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801B12D8 (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
      (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)v6,
      *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL)));
  }
  *(_QWORD *)a1 = a2;
  result = 5 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
