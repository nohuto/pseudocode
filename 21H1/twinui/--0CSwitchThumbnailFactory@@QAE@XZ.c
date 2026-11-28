/*
 * XREFs of ??0CSwitchThumbnailFactory@@QAE@XZ @ 0x100D6143
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVCSwitchThumbnailFactory@@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QAPAVCSwitchThumbnailDeviceManager@@@Z @ 0x100D5CBE (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QAE@XZ @ 0x100D622C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISwitchThumbnailFa.c)
 */

CSwitchThumbnailFactory *__thiscall CSwitchThumbnailFactory::CSwitchThumbnailFactory(CSwitchThumbnailFactory *this)
{
  CSwitchThumbnailFactory *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>();
  *(_DWORD *)this = &CSwitchThumbnailFactory::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_BYTE *)this + 36) = -1;
  return result;
}
