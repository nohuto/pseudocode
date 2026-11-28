/*
 * XREFs of ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x180041510
 * Callers:
 *     ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040CD4 (-UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x1800410B0 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x180120AC8 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x180041020 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 *     ?_Change_array@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K1@Z @ 0x180041048 (-_Change_array@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        const void **a1,
        _BYTE *a2,
        _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  char *v12; // rsi
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8

  v6 = (a2 - (_BYTE *)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 > 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v12 = (char *)std::allocator<std::pair<unsigned long,unsigned long>>::allocate(v10, v11);
  *(_QWORD *)&v12[8 * v6] = *a3;
  v13 = a1[1];
  v14 = *a1;
  v15 = v12;
  if ( a2 == v13 )
  {
    v16 = v13 - v14;
  }
  else
  {
    try
    {
      memmove_0(v12, v14, a2 - (_BYTE *)*a1);
      v15 = &v12[8 * v6 + 8];
      v16 = (_BYTE *)a1[1] - a2;
      v14 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(8 * v11));
      throw;
    }
  }
  memmove_0(v15, v14, v16);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>::_Change_array(
    (__int64)a1,
    (__int64)v12,
    v8,
    v11);
  return (__int64)*a1 + 8 * v6;
}
