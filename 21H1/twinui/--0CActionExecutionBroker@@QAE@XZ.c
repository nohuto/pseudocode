/*
 * XREFs of ??0CActionExecutionBroker@@QAE@XZ @ 0x101A139F
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecutionBroker@@@Z @ 0x101A1087 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecu.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@WRL@Microsoft@@QAE@XZ @ 0x101A1308 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIActionExecutionBroker@Actions@Applic.c)
 */

CActionExecutionBroker *__thiscall CActionExecutionBroker::CActionExecutionBroker(CActionExecutionBroker *this)
{
  CActionExecutionBroker *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>((CActionExecutionBroker *)((char *)this + 8));
  *(_DWORD *)this = &CActionExecutionBroker::`vftable'{for `CThreadRefTaker'};
  result = this;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 2) = &CActionExecutionBroker::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>'};
  *((_DWORD *)this + 3) = &CActionExecutionBroker::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 4) = &CActionExecutionBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>>'};
  *((_DWORD *)this + 9) = &CActionExecutionBroker::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 10) = &CActionExecutionBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  return result;
}
