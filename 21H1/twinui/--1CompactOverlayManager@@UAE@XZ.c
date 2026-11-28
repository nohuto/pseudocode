/*
 * XREFs of ??1CompactOverlayManager@@UAE@XZ @ 0x101E92F2
 * Callers:
 *     ??_ECompactOverlayManager@@UAEPAXI@Z @ 0x101E96B2 (--_ECompactOverlayManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x100D579F (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEXXZ @ 0x101E9DDF (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

void __thiscall CompactOverlayManager::~CompactOverlayManager(CompactOverlayManager *this)
{
  void **v2; // esi
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ecx
  struct wil::details::wnf_subscription_state_base *v8; // [esp+0h] [ebp-1Ch]

  v2 = (void **)((char *)this + 448);
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((char *)this + 448);
  operator delete(*v2);
  if ( *((_DWORD *)this + 106) )
  {
    operator delete(*((void **)this + 106));
    *((_DWORD *)this + 106) = 0;
    *((_DWORD *)this + 107) = 0;
    *((_DWORD *)this + 108) = 0;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((_DWORD *)this + 104);
  operator delete(*((void **)this + 104));
  if ( *((_DWORD *)this + 102) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 102), v8);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 328));
  v3 = *((_DWORD *)this + 98);
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 12))(v3);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 248));
  v4 = *((_DWORD *)this + 78);
  if ( v4 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 12))(v4);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 168));
  v5 = *((_DWORD *)this + 58);
  if ( v5 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v5 + 12))(v5);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 88));
  v6 = *((_DWORD *)this + 38);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 12))(*((_DWORD *)this + 38));
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((int *)this + 20);
  v7 = *((_DWORD *)this + 19);
  if ( v7 )
  {
    *((_DWORD *)this + 19) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  *((_DWORD *)this + 17) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CompactOverlayManager *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
