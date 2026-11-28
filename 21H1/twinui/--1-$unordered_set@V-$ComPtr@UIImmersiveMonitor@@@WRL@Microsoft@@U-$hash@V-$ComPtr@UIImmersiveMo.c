/*
 * XREFs of ??1?$unordered_set@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QAE@XZ @ 0x101E921E
 * Callers:
 *     ??0CompactOverlayManager@@QAE@XZ @ 0x1011A085 (--0CompactOverlayManager@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x100D579F (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

void __thiscall std::unordered_set<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::~unordered_set<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>(
        int this)
{
  if ( *(_DWORD *)(this + 8) )
  {
    operator delete(*(void **)(this + 8));
    *(_DWORD *)(this + 8) = 0;
    *(_DWORD *)(this + 12) = 0;
    *(_DWORD *)(this + 16) = 0;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((_DWORD *)this);
  operator delete(*(void **)this);
}
