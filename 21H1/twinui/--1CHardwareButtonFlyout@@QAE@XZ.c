/*
 * XREFs of ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE
 * Callers:
 *     ??1CAudioFlyoutController@@EAE@XZ @ 0x103B6E1E (--1CAudioFlyoutController@@EAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ @ 0x101AEB57 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ?Shutdown@CBacklightController@@QAEXXZ @ 0x102A8336 (-Shutdown@CBacklightController@@QAEXXZ.c)
 *     ?Release@CEndpointManager@@UAGKXZ @ 0x103C15C0 (-Release@CEndpointManager@@UAGKXZ.c)
 *     ??1CTransportControlsElement@@QAE@XZ @ 0x103C3E16 (--1CTransportControlsElement@@QAE@XZ.c)
 *     ?Shutdown@CPrivacyUIController@@QAEXXZ @ 0x103C62F4 (-Shutdown@CPrivacyUIController@@QAEXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  wil::details *v2; // ecx
  HPOWERNOTIFY *v3; // ecx
  int v4; // edx
  void *v5; // esi
  CPrivacyUIController *v6; // ecx
  DirectUI::Element *v7; // ecx
  struct HGADGET__ *DisplayNode; // eax
  DirectUI::NativeHWNDHost *v9; // ecx
  UINT_PTR v10; // [esp-4h] [ebp-20h]
  UINT_PTR v11; // [esp-4h] [ebp-20h]
  volatile signed __int32 *v12; // [esp-4h] [ebp-20h]
  struct wil::details::wnf_subscription_state_base *v13; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)this = &CHardwareButtonFlyout::`vftable';
  v2 = (wil::details *)*((_DWORD *)this + 66);
  if ( v2 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 66) = 0;
  v3 = (HPOWERNOTIFY *)*((_DWORD *)this + 63);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    if ( *((_DWORD *)this + 63) )
      operator delete(*((void **)this + 63));
  }
  LODWORD(v10) = 100;
  KillTimer(*((HWND *)this + 15), v10);
  LODWORD(v11) = 101;
  KillTimer(*((HWND *)this + 15), v11);
  DeregisterShellHookWindow(*((HWND *)this + 14));
  if ( *((_DWORD *)this + 15) )
    DestroyWindow(*((HWND *)this + 15));
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v4 + 4) + 28))(
      *(_DWORD *)(**(_DWORD **)(v4 + 4) + 28),
      *(_DWORD *)(v4 + 4),
      *((_DWORD *)this + 5));
    CEndpointManager::Release(*((CEndpointManager **)this + 5));
  }
  v5 = (void *)*((_DWORD *)this + 11);
  if ( v5 )
  {
    CTransportControlsElement::~CTransportControlsElement(*((CTransportControlsElement **)this + 11));
    operator delete(v5);
  }
  v6 = (CPrivacyUIController *)*((_DWORD *)this + 64);
  if ( v6 )
    CPrivacyUIController::Shutdown(v6);
  if ( *((_DWORD *)this + 39) )
    CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((int)this + 152);
  if ( *((_DWORD *)this + 44) )
    CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((int)this + 172);
  v7 = (DirectUI::Element *)*((_DWORD *)this + 13);
  if ( v7 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v7);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 13), 1);
  }
  v9 = (DirectUI::NativeHWNDHost *)*((_DWORD *)this + 12);
  if ( v9 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v9);
  if ( *((_DWORD *)this + 27) )
    DestroyIcon(*((HICON *)this + 27));
  if ( *((_DWORD *)this + 28) )
    DestroyIcon(*((HICON *)this + 28));
  if ( *((_DWORD *)this + 23) )
    DestroyIcon(*((HICON *)this + 23));
  if ( *((_DWORD *)this + 24) )
    DestroyIcon(*((HICON *)this + 24));
  if ( *((_DWORD *)this + 25) )
    DestroyIcon(*((HICON *)this + 25));
  if ( *((_DWORD *)this + 26) )
    DestroyIcon(*((HICON *)this + 26));
  if ( *((_DWORD *)this + 29) )
    DestroyIcon(*((HICON *)this + 29));
  if ( *((_DWORD *)this + 30) )
    DestroyIcon(*((HICON *)this + 30));
  if ( *((_DWORD *)this + 31) )
    DestroyIcon(*((HICON *)this + 31));
  if ( *((_DWORD *)this + 32) )
    DestroyIcon(*((HICON *)this + 32));
  if ( *((_DWORD *)this + 22) )
    FreeLibrary(*((HMODULE *)this + 22));
  if ( *((_DWORD *)this + 66) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 66), v13);
  if ( *((_DWORD *)this + 64) )
  {
    v12 = (volatile signed __int32 *)*((_DWORD *)this + 64);
    *((_DWORD *)this + 64) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(v12);
  }
  *((_DWORD *)this + 43) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((int)this + 172);
  *((_DWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((int)this + 152);
  if ( *((int *)this + 1) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrHardwareButtonFlyout);
    *((_DWORD *)this + 1) = -2147024875;
  }
}
