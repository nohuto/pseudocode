/*
 * XREFs of ??0CSplashScreenEvents@@QAE@XZ @ 0x103A5219
 * Callers:
 *     ??$MakeAndInitialize@VCSplashScreenEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103A5011 (--$MakeAndInitialize@VCSplashScreenEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknow.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CSTARequiringThreadRefTaker@@QAE@XZ @ 0x101A9B38 (--0CSTARequiringThreadRefTaker@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@WRL@Microsoft@@QAE@XZ @ 0x103A51D9 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreen@Activation@ApplicationM.c)
 */

CSplashScreenEvents *__thiscall CSplashScreenEvents::CSplashScreenEvents(CSplashScreenEvents *this)
{
  CSplashScreenEvents *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>(this);
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker((CSplashScreenEvents *)((char *)this + 20));
  *(_DWORD *)this = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_DWORD *)this + 1) = &CSplashScreenEvents::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_DWORD *)this + 5) = &CSplashScreenEvents::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_WORD *)this + 14) = 0;
  *((_DWORD *)this + 8) = 0;
  InitializeSRWLock((PSRWLOCK)this + 9);
  InitializeSRWLock((PSRWLOCK)this + 10);
  result = this;
  *((_DWORD *)this + 11) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  *((_DWORD *)this + 16) = 100;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  return result;
}
