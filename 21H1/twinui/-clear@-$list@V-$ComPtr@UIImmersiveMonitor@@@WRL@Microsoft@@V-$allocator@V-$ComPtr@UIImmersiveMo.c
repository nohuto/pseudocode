/*
 * XREFs of ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x100D579F
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QAEIABV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x100D5749 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     ??1?$unordered_set@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QAE@XZ @ 0x101E921E (--1-$unordered_set@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U-$hash@V-$ComPtr@UIImmersiveMo.c)
 *     ??1?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAE@XZ @ 0x101E9250 (--1-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMonito.c)
 *     ??1CompactOverlayManager@@UAE@XZ @ 0x101E92F2 (--1CompactOverlayManager@@UAE@XZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x101E9CB0 (-UnsubscribeFromServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear(_DWORD *this)
{
  _DWORD *v2; // ebx
  _DWORD *v3; // esi

  v2 = *(_DWORD **)*this;
  *(_DWORD *)*this = *this;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v2 != (_DWORD *)*this )
  {
    do
    {
      v3 = (_DWORD *)*v2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != (_DWORD *)*this );
  }
}
