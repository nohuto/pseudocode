/*
 * XREFs of ??0CCommonApplicationViewOcclusionPositionImpl@@QAE@XZ @ 0x10229F38
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10229E75 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewOcclusionPositi.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIOcclusionBasedApplicationViewPosition@@UIApplicationViewArrangePosition@@UIApplicationViewPosition@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@@WRL@Microsoft@@QAE@XZ @ 0x10229E61 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIOcclusionBasedAppli.c)
 */

CCommonApplicationViewOcclusionPositionImpl *__thiscall CCommonApplicationViewOcclusionPositionImpl::CCommonApplicationViewOcclusionPositionImpl(
        CCommonApplicationViewOcclusionPositionImpl *this)
{
  CCommonApplicationViewOcclusionPositionImpl *result; // eax
  _BYTE v3[40]; // [esp+Ch] [ebp-28h] BYREF

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IOcclusionBasedApplicationViewPosition,IApplicationViewArrangePosition,IApplicationViewPosition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IOcclusionBasedApplicationViewPosition,IApplicationViewArrangePosition,IApplicationViewPosition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>(this);
  *(_DWORD *)this = &CCommonApplicationViewOcclusionPositionImpl::`vftable';
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  SetRectEmpty((LPRECT)((char *)this + 8));
  SetRectEmpty((LPRECT)((char *)this + 24));
  memset(v3, 0, sizeof(v3));
  result = this;
  qmemcpy((char *)this + 52, v3, 0x28u);
  return result;
}
