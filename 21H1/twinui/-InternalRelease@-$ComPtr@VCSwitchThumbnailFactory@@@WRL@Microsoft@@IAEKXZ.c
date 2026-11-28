/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FEE
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAPAUISwitchThumbnailFactory@@@Z @ 0x100D5BC0 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTE.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVCSwitchThumbnailFactory@@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QAPAVCSwitchThumbnailDeviceManager@@@Z @ 0x100D5CBE (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLA.c)
 *     ??1?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@QAE@XZ @ 0x1022B056 (--1-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DFF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ChainInterface.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(
        CSwitchThumbnailFactory **this)
{
  CSwitchThumbnailFactory *v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(CSwitchThumbnailFactory *); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(CSwitchThumbnailFactory *))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, CSwitchThumbnailFactory *))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
