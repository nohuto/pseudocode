/*
 * XREFs of ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18010A91C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18001E470 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18010AB0C (--$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V-$allocator@UMatchedTr.c)
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18010AB84 (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Emplace_reallocate<Microsoft::Diagnostics::MatchedTrigger>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  size_t v12; // rcx
  char *v13; // rdi
  char *v14; // rcx
  char *v15; // rdx
  char *v16; // rcx
  char *v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v20; // [rsp+78h] [rbp+10h]

  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  if ( v9 > 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v10 = v8;
  }
  else
  {
    v10 = (v9 >> 1) + v9;
    if ( v10 < v8 )
      v10 = v8;
  }
  v20 = v10;
  v11 = 24 * v10;
  v12 = 24 * v10;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = &v13[24 * v6];
  v18 = v14 + 24;
  *(_QWORD *)v14 = 0LL;
  *((_QWORD *)v14 + 1) = 0LL;
  *(_QWORD *)v14 = *(_QWORD *)a3;
  *((_QWORD *)v14 + 1) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  v14[16] = *(_BYTE *)(a3 + 16);
  *((_DWORD *)v14 + 5) = *(_DWORD *)(a3 + 20);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        v16,
        a2);
      v19 = v13;
      v15 = a1[1];
      v16 = a2;
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(v19, v18);
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(24 * v20));
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
    v16,
    v15);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(*a1, a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(24 * ((a1[2] - *a1) / 24)));
  }
  *a1 = v13;
  a1[1] = &v13[24 * v8];
  a1[2] = &v13[v11];
  return (__int64)&(*a1)[24 * v6];
}
