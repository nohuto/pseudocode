/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x101E9CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x100D579F (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IAEXI@Z @ 0x100E4968 (-_Init@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x101E9DDF (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

int __stdcall CompactOverlayManager::UnsubscribeFromServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  _DWORD *v2; // ebx
  _DWORD *i; // esi
  int v4; // edi
  wil::details *v5; // edi
  DWORD LastError; // esi
  struct wil::details::wnf_subscription_state_base *v8; // [esp+0h] [ebp-Ch]

  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 76));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 156));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 236));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 316));
  v2 = (_DWORD *)*((_DWORD *)this + 109);
  for ( i = (_DWORD *)*v2; i != v2; i = (_DWORD *)*i )
  {
    v4 = i[2];
    SmartCookie::Unregister((SmartCookie *)(v4 + 32));
    SmartCookie::Unregister((SmartCookie *)(v4 + 112));
  }
  v5 = (wil::details *)*((_DWORD *)this + 99);
  if ( v5 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v5, v8);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 99) = 0;
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((char *)this + 436);
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((_DWORD *)this + 101);
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Init(
    (_DWORD *)this + 101,
    8);
  *((_DWORD *)this + 18) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  return 0;
}
