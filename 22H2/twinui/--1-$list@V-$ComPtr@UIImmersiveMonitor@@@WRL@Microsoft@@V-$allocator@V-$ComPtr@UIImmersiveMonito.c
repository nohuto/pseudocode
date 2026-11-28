/*
 * XREFs of ??1?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019155C
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$13 @ 0x1800F8C40 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$13.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800AEBB4 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::~list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        void **a1)
{
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((__int64)a1);
  operator delete(*a1);
}
