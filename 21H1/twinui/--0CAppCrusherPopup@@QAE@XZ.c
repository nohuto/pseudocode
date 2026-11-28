/*
 * XREFs of ??0CAppCrusherPopup@@QAE@XZ @ 0x101B33E1
 * Callers:
 *     ??$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppCrusherPopup@@@12@XZ @ 0x101B329D (--$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppCrusherPopup@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppCrusherPopup@@@WRL@Microsoft@@QAE@XZ @ 0x101B3387 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppCrusherPopup.c)
 */

CAppCrusherPopup *__thiscall CAppCrusherPopup::CAppCrusherPopup(CAppCrusherPopup *this)
{
  CAppCrusherPopup *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>(this);
  *(_DWORD *)this = &CAppCrusherPopup::`vftable'{for `IInspectable'};
  result = this;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 1) = &CAppCrusherPopup::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup>'};
  *((_DWORD *)this + 4) = &CAppCrusherPopup::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 5) = &CAppCrusherPopup::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAppCrusherPopup>'};
  return result;
}
