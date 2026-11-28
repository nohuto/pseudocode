/*
 * XREFs of ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x101E9DDF
 * Callers:
 *     ??1?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAE@XZ @ 0x101E9265 (--1-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullscreen.c)
 *     ??1CompactOverlayManager@@UAE@XZ @ 0x101E92F2 (--1CompactOverlayManager@@UAE@XZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x101E9CB0 (-UnsubscribeFromServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 */

void __thiscall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(_DWORD *this)
{
  _DWORD *v2; // esi
  int v3; // eax
  _DWORD *v4; // ebx

  v2 = *(_DWORD **)*this;
  *(_DWORD *)*this = *this;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v2 != (_DWORD *)*this )
  {
    do
    {
      v3 = v2[2];
      v4 = (_DWORD *)*v2;
      if ( v3 )
      {
        v2[2] = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release(v3);
      }
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != (_DWORD *)*this );
  }
}
