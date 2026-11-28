/*
 * XREFs of ??1CSplashScreenEvents@@EAE@XZ @ 0x103A52B4
 * Callers:
 *     ??_ECSplashScreenEvents@@EAEPAXI@Z @ 0x103A54E0 (--_ECSplashScreenEvents@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CSplashScreenEvents::~CSplashScreenEvents(CSplashScreenEvents *this)
{
  int v2; // eax

  *(_DWORD *)this = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_DWORD *)this + 1) = &CSplashScreenEvents::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_DWORD *)this + 5) = &CSplashScreenEvents::`vftable'{for `CSTARequiringThreadRefTaker'};
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
  {
    *((_DWORD *)this + 8) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenEvents *)((char *)this + 20));
  if ( *((int *)this + 4) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 4));
}
