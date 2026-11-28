/*
 * XREFs of ??0ViewSizePair@@QAE@$$QAU0@@Z @ 0x101EA27B
 * Callers:
 *     ??$_Buynode@UViewSizePair@@@?$_List_buy@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEPAU?$_List_node@UViewSizePair@@PAX@1@PAU21@0$$QAUViewSizePair@@@Z @ 0x101EA1D1 (--$_Buynode@UViewSizePair@@@-$_List_buy@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@Q.c)
 *     ??$_Uninit_move@PAUViewSizePair@@PAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YGPAUViewSizePair@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101EA21C (--$_Uninit_move@PAUViewSizePair@@PAU1@V-$allocator@UViewSizePair@@@std@@U1@@std@@YGPAUViewSizePa.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair@@@Z @ 0x101EE4E5 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall ViewSizePair::ViewSizePair(_DWORD *this, _DWORD *a2)
{
  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  this[1] = a2[1];
  this[2] = a2[2];
  return this;
}
