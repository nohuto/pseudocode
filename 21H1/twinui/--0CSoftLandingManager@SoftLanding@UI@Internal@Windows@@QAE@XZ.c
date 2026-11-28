/*
 * XREFs of ??0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QAE@XZ @ 0x1010834A
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101084F8 (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Detail.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101083B6 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@WRL@Microsoft@@QAE@XZ @ 0x101083F1 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UISoftLandingExperience@SoftLanding@UI.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingManager *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::CSoftLandingManager(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  int v2; // ecx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>();
  *((_DWORD *)this + 24) = -1;
  *(_DWORD *)this = &Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vftable'{for `Windows::Internal::UI::SoftLanding::ISoftLandingExperience'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>'};
  *((_DWORD *)this + 2) = &Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification>>'};
  *((_DWORD *)this + 7) = &Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 15) = &Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification>>'};
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 108),
    (int)"PresentCreative",
    v2);
  *((_DWORD *)this + 27) = &SoftLandingTelemetry::PresentCreative::`vftable';
  return this;
}
