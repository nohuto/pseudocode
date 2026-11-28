/*
 * XREFs of ??1FullscreenEventListener@@UAE@XZ @ 0x101E94C5
 * Callers:
 *     ??_EFullscreenEventListener@@UAEPAXI@Z @ 0x101E96E0 (--_EFullscreenEventListener@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E3CA0.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 */

void __thiscall FullscreenEventListener::~FullscreenEventListener(FullscreenEventListener *this)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // eax

  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 112));
  v2 = *((_DWORD *)this + 44);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v2 + 12))(*((_DWORD *)this + 44));
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 32));
  v3 = *((_DWORD *)this + 24);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v3 + 12))(*((_DWORD *)this + 24));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 6);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    *((_DWORD *)this + 4) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
