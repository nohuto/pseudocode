/*
 * XREFs of ??1CompactOverlayManager@@UEAA@XZ @ 0x1801934E8
 * Callers:
 *     ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x180193950 (--_ECompactOverlayManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800AEE94 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18012F438 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014ECD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801940D8 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801944A8 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CompactOverlayManager::~CompactOverlayManager(CompactOverlayManager *this)
{
  void **v2; // rbx
  void *v3; // rcx
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  v2 = (void **)((char *)this + 760);
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear((char *)this + 760);
  operator delete(*v2);
  v3 = (void *)*((_QWORD *)this + 89);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 89) = 0LL;
    *((_QWORD *)this + 90) = 0LL;
    *((_QWORD *)this + 91) = 0LL;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear((__int64)this + 696);
  operator delete(*((void **)this + 87));
  v5 = (wil::details *)*((_QWORD *)this + 85);
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, v4);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 552));
  v6 = *((_QWORD *)this + 83);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 424));
  v7 = *((_QWORD *)this + 67);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 296));
  v8 = *((_QWORD *)this + 51);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 168));
  v9 = *((_QWORD *)this + 35);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  v10 = *((_QWORD *)this + 18);
  if ( v10 )
  {
    *((_QWORD *)this + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CompactOverlayManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
