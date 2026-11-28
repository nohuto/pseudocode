/*
 * XREFs of ??$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801B2D74
 * Callers:
 *     ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x1801B19AC (--$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vecto.c)
 *     ?_Reallocate_exactly@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801B8238 (-_Reallocate_exactly@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$a.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@0AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801B1938 (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 28;
    v5 = (char *)a3 - a1;
    do
    {
      *(_QWORD *)a3 = 0LL;
      *(_QWORD *)&v5[v4 - 20] = 0LL;
      *(_QWORD *)a3 = *(_QWORD *)(v4 - 28);
      a3 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)((char *)a3 + 40);
      *(_QWORD *)&v5[v4 - 20] = *(_QWORD *)(v4 - 20);
      v6 = *(_QWORD *)(v4 - 12);
      *(_QWORD *)(v4 - 28) = 0LL;
      *(_QWORD *)(v4 - 20) = 0LL;
      *(_QWORD *)&v5[v4 - 12] = v6;
      *(_DWORD *)&v5[v4 - 4] = *(_DWORD *)(v4 - 4);
      *(_DWORD *)&v5[v4] = *(_DWORD *)v4;
      v5[v4 + 4] = *(_BYTE *)(v4 + 4);
      *(_QWORD *)(v4 - 12) = 0LL;
      *(_QWORD *)(v4 - 4) = 0LL;
      *(_BYTE *)(v4 + 4) = 0;
      v4 += 40LL;
    }
    while ( v4 - 28 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(a3, a3);
  return a3;
}
