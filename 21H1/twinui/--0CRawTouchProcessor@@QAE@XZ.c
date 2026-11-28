/*
 * XREFs of ??0CRawTouchProcessor@@QAE@XZ @ 0x103484EA
 * Callers:
 *     ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x10348465 (--$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCRawTouchProcessor@@@12@X.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIRawTouchProcessor@@@WRL@Microsoft@@QAE@XZ @ 0x1034849F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIRawTouchProcess.c)
 */

CRawTouchProcessor *__thiscall CRawTouchProcessor::CRawTouchProcessor(CRawTouchProcessor *this)
{
  CRawTouchProcessor *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IRawTouchProcessor>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IRawTouchProcessor>(this);
  *(_DWORD *)this = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  *((_DWORD *)this + 3) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawTouchProcessor>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 7) = 31;
  return result;
}
