/*
 * XREFs of ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEXABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x100EEC80
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EEC26 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$_Buynode@ABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PAX@1@PAU21@0ABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x100EECBE (--$_Buynode@ABV-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@VFullsc.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

_DWORD *__thiscall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(_DWORD *this, int a2)
{
  int v3; // edi
  int v4; // edx
  int v5; // eax
  _DWORD *result; // eax

  v3 = *this;
  v4 = std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
         *this,
         *(_DWORD *)(*this + 4),
         a2);
  v5 = this[1];
  if ( v5 == 357913940 )
    std::_Xlength_error("list<T> too long");
  this[1] = v5 + 1;
  *(_DWORD *)(v3 + 4) = v4;
  result = *(_DWORD **)(v4 + 4);
  *result = v4;
  return result;
}
