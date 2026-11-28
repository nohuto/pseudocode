/*
 * XREFs of ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B8010
 * Callers:
 *     ??1?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B34A0 (--1-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffered.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B3590 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4C34 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@0AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801B12D8 (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(__int64 a1)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v1; // rdi

  v1 = *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)a1;
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
      *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)a1,
      *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)(a1 + 8));
    std::_Deallocate<16,0>(
      (char *)v1,
      (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 40LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
