/*
 * XREFs of ??0CShellFeedbackService@@QAE@XZ @ 0x1011E3DB
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011E2D8 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIFeedbackHubAppInfo@@@WRL@Microsoft@@QAE@XZ @ 0x1011E408 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIF.c)
 */

CShellFeedbackService *__thiscall CShellFeedbackService::CShellFeedbackService(CShellFeedbackService *this)
{
  CShellFeedbackService *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>();
  *(_DWORD *)this = &CShellFeedbackService::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IFeedbackHubAppInfo>>'};
  result = this;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 3) = &CShellFeedbackService::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &CShellFeedbackService::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFeedbackHubAppInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IFeedbackHubAppInfo>>'};
  return result;
}
