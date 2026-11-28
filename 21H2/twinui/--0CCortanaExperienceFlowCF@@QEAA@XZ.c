/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x18036203C
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180361F14 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x180361FA4 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortana.c)
 * Callees:
 *     DllAddRef @ 0x18006DFC8 (DllAddRef.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18012BFEC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@D.c)
 */

// Hidden C++ exception states: #wind=1
CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceListHelper<IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::`vftable';
  *((_DWORD *)this + 5) = 4;
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllAddRef();
  return this;
}
