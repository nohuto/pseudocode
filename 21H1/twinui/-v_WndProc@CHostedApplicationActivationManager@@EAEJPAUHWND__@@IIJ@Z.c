/*
 * XREFs of ?v_WndProc@CHostedApplicationActivationManager@@EAEJPAUHWND__@@IIJ@Z @ 0x101B6690
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SGXXZ @ 0x101B4EDC (-ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B58A3 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_101B58A3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B5C30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInsp_ea_101B5C30.c)
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ @ 0x101B63B1 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ.c)
 */

int __thiscall CHostedApplicationActivationManager::v_WndProc(
        CHostedApplicationActivationManager *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam)
{
  CHostedApplicationActivationManager *v5; // esi
  int v6; // edi
  LPARAM v8; // [esp+0h] [ebp-20h]

  v5 = (CHostedApplicationActivationManager *)((char *)this - 52);
  if ( this != (CHostedApplicationActivationManager *)52 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::InternalAddRef((volatile signed __int32 *)this - 13);
  if ( Msg == RegisterWindowMessageW(L"CoreWindowFirstActivated") )
  {
    *((_BYTE *)this + 8) = 1;
    ApplicationHostTelemetry::ApplicationHost_AppWindowActivated();
    CHostedApplicationActivationManager::_MaybeFireAppReady(v5);
  }
  v6 = DefWindowProcW(hWnd, Msg, wParam, v8);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Release((volatile signed __int32 *)v5);
  return v6;
}
