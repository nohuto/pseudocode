/*
 * XREFs of ??1?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAE@XZ @ 0x101E9265
 * Callers:
 *     ??0CompactOverlayManager@@QAE@XZ @ 0x1011A085 (--0CompactOverlayManager@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x101E9DDF (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

void __thiscall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::~list<Microsoft::WRL::ComPtr<FullscreenEventListener>>(
        void **this)
{
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear();
  operator delete(*this);
}
