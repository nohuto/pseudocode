/*
 * XREFs of ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x18021D4E0
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DBC10 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18021DE98 (--$make_vector_from_convertible_types@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$bas.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<JsonIterator>::_Emplace_reallocate<JsonIterator const &>(
        __int64 a1,
        char *a2,
        _OWORD *a3)
{
  char *v4; // rbx
  unsigned __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  unsigned __int64 v16; // r15
  char *v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // rax

  v4 = a2;
  v6 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 2 * v11;
  v13 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v16 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  *(_OWORD *)((char *)v14 + v16) = *a3;
  v17 = *(char **)(a1 + 8);
  v18 = *(char **)a1;
  if ( v4 == v17 )
  {
    while ( v18 != v17 )
    {
      *(_OWORD *)v14 = *(_OWORD *)v18;
      v14 += 2;
      v18 += 16;
    }
  }
  else
  {
    if ( v18 != v4 )
    {
      do
      {
        *(_OWORD *)v14 = *(_OWORD *)v18;
        v14 += 2;
        v18 += 16;
      }
      while ( v18 != v4 );
      v17 = *(char **)(a1 + 8);
    }
    if ( v4 != v17 )
    {
      v19 = (char *)v15 + v16 + 16 - v4;
      do
      {
        *(_OWORD *)&v4[v19] = *(_OWORD *)v4;
        v4 += 16;
      }
      while ( v4 != v17 );
    }
  }
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
  *(_QWORD *)a1 = v15;
  *(_QWORD *)(a1 + 8) = &v15[2 * v8];
  *(_QWORD *)(a1 + 16) = &v15[v12];
  return v16 + *(_QWORD *)a1;
}
