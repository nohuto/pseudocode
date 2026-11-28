/*
 * XREFs of ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivationManager@@PEAVWeakRef@01@@Z @ 0x18014C014
 * Callers:
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18014E748 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18014BF74 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VC.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>(__int64 a1, __int64 *a2)
{
  int v3; // eax
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>>(
         a1,
         &GUID_00000038_0000_0000_c000_000000000046,
         &v10);
  v4 = v10;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v11);
    if ( v5 >= 0 )
    {
      v6 = v11;
      v10 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v7 = *a2;
      v10 = 0LL;
      v9 = v7;
      *a2 = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
