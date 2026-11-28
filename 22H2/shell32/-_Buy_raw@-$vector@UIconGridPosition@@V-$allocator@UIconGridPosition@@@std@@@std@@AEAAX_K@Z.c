/*
 * XREFs of ?_Buy_raw@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x1801510B4
 * Callers:
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x18014FAA4 (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x180151108 (-_Clear_and_reserve_geometric@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800AC11C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<IconGridPosition>::_Buy_raw(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = 12 * a2;
  v4 = 12 * a2;
  if ( a2 > 0x1555555555555555LL )
    v4 = -1LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(v4);
  *a1 = v5;
  a1[1] = v5;
  result = v3 + v5;
  a1[2] = result;
  return result;
}
