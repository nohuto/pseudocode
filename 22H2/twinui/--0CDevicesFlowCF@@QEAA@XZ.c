/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ @ 0x18037C9FC
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037BF4C (--$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x18037BFDC (--$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x18006DBF8 (DllAddRef.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18012A1EC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@D.c)
 */

// Hidden C++ exception states: #wind=1
CDevicesFlowCF *__fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceListHelper<IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::`vftable';
  *((_DWORD *)this + 5) = 4;
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllAddRef();
  return this;
}
