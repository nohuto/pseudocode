/*
 * XREFs of ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801B1D78
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5294 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@PEAV1@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B2E0C (--$_Uninitialized_move@PEAVJsonBuilder@@PEAV1@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonB.c)
 *     ?_Change_array@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilder@@_K1@Z @ 0x1801B7D30 (-_Change_array@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilde.c)
 */

__int64 __fastcall std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // r13
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  _QWORD *v20; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 24 * v11;
  if ( v11 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 3 * v6;
  v15 = &v13[v14];
  v20 = v15 + 3;
  *v15 = *(_QWORD *)a3;
  *((_DWORD *)v15 + 2) = *(_DWORD *)(a3 + 8);
  *((_DWORD *)v15 + 3) = *(_DWORD *)(a3 + 12);
  *((_BYTE *)v15 + 16) = *(_BYTE *)(a3 + 16);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 16) = 0;
  v16 = a1[1];
  v17 = v13;
  v18 = *a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<JsonBuilder *,JsonBuilder *,std::allocator<JsonBuilder>>(v18, a2, v13);
    v17 = v20;
    v16 = a1[1];
    v18 = a2;
  }
  std::_Uninitialized_move<JsonBuilder *,JsonBuilder *,std::allocator<JsonBuilder>>(v18, v16, v17);
  std::vector<JsonBuilder>::_Change_array(a1, v13, v8, v11, v13);
  return *a1 + 8 * v14;
}
