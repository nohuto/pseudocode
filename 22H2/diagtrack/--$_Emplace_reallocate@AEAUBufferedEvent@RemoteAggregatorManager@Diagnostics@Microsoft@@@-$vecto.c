/*
 * XREFs of ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x1801B19AC
 * Callers:
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x1801B7150 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801B2D74 (--$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@PEAU1234.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x1801B2E80 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ?_Change_array@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K1@Z @ 0x1801B7C94 (-_Change_array@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  size_t v10; // rcx
  char *v11; // rsi
  char *v12; // r15
  __int64 v13; // rdx
  char *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rcx
  char *v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v4 = (a2 - *a1) / 40;
  v5 = (a1[1] - *a1) / 40;
  if ( v5 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = v5 + 1;
  v7 = (a1[2] - *a1) / 40;
  v8 = v7 >> 1;
  if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 )
      v9 = v6;
  }
  else
  {
    v9 = v6;
  }
  v10 = 40 * v9;
  if ( v9 > 0x666666666666666LL )
    v10 = -1LL;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v20 = 5 * v4;
  v12 = &v11[40 * v4];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>::construct<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>();
    v19 = v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
        v15,
        a2,
        v11);
      v19 = v11;
      v14 = v12 + 40;
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *,std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
      v15,
      v13,
      v14);
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Change_array(a1, v11, v6, v9);
    v16 = v20;
    result = *a1 + 8 * v20;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Destroy(v16, v19, v12 + 40);
    std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::deallocate(v18, v11, v9);
    throw;
  }
  return result;
}
