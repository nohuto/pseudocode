/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x180151108
 * Callers:
 *     ??$_Assign_range@PEBUIconGridPosition@@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXPEBUIconGridPosition@@0Uforward_iterator_tag@1@@Z @ 0x18014F97C (--$_Assign_range@PEBUIconGridPosition@@@-$vector@UIconGridPosition@@V-$allocator@UIconGridPositi.c)
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@@2@@std@@CAXXZ @ 0x1801201D4 (-_Xlength@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-.c)
 */

__int64 __fastcall std::vector<IconGridPosition>::_Clear_and_reserve_geometric(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax

  v2 = a2;
  if ( a2 > 0x1555555555555555LL )
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>>>>>::_Xlength();
  v4 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 12LL;
  if ( v4 <= 0x1555555555555555LL - (v4 >> 1) )
  {
    v5 = v4 + (v4 >> 1);
    if ( v5 < v2 )
      v5 = v2;
    v2 = v5;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Deallocate<8,0>(*(void **)a1, (struct std::nothrow_t *)(12 * v4));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return std::vector<IconGridPosition>::_Buy_raw((__int64 *)a1, v2);
}
