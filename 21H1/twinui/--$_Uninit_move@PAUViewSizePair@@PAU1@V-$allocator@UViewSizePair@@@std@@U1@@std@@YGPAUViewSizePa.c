/*
 * XREFs of ??$_Uninit_move@PAUViewSizePair@@PAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YGPAUViewSizePair@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101EA21C
 * Callers:
 *     ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXI@Z @ 0x101EE201 (-_Reallocate@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??0ViewSizePair@@QAE@$$QAU0@@Z @ 0x101EA27B (--0ViewSizePair@@QAE@$$QAU0@@Z.c)
 */

int __fastcall std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v9; // ecx

  while ( a1 != a2 )
  {
    ViewSizePair::ViewSizePair(a1);
    a3 = v9 + 12;
    a1 += 12;
  }
  return a3;
}
