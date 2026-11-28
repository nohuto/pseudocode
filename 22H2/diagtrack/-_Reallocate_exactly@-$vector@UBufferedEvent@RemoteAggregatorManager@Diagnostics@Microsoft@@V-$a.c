/*
 * XREFs of ?_Reallocate_exactly@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801B8238
 * Callers:
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B3560 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801B2D74 (--$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@PEAU1234.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rsi
  size_t v5; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v6; // rdi

  v4 = (a1[1] - *a1) / 40;
  v5 = 40 * a2;
  if ( a2 > 0x666666666666666LL )
    v5 = -1LL;
  v6 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
    *a1,
    a1[1],
    v6);
  return std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Change_array(
           (__int64)a1,
           (__int64)v6,
           v4,
           a2);
}
