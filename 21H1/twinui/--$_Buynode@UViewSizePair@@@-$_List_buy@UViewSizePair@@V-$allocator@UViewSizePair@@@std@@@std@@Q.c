/*
 * XREFs of ??$_Buynode@UViewSizePair@@@?$_List_buy@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEPAU?$_List_node@UViewSizePair@@PAX@1@PAU21@0$$QAUViewSizePair@@@Z @ 0x101EA1D1
 * Callers:
 *     ?SetSizePreference@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED6C0 (-SetSizePreference@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QAEPAU?$_List_node@UViewSizePair@@PAX@2@PAU32@0@Z @ 0x1012350F (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 *     ??0ViewSizePair@@QAE@$$QAU0@@Z @ 0x101EA27B (--0ViewSizePair@@QAE@$$QAU0@@Z.c)
 */

_DWORD *__stdcall std::_List_buy<ViewSizePair>::_Buynode<ViewSizePair>(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // esi

  v3 = std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(a1, a2);
  ViewSizePair::ViewSizePair(a3);
  return v3;
}
