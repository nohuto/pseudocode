/*
 * XREFs of ??0CAppCrusher@@QAE@XZ @ 0x10104B97
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011FDF8 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z @ 0x10104CA3 (--0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QAE@XZ @ 0x10104D56 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppC.c)
 */

CAppCrusher *__thiscall CAppCrusher::CAppCrusher(CAppCrusher *this)
{
  CAppCrusher *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>();
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((char *)this + 64, 0);
  *(_DWORD *)this = &CAppCrusher::`vftable';
  *((_DWORD *)this + 1) = &CAppCrusher::`vftable'{for `IImmersiveAppCrusherPriv'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>>'};
  *((_DWORD *)this + 5) = &CAppCrusher::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  CGITRegistrationList::CGITRegistrationList((CAppCrusher *)((char *)this + 96));
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 31);
  *((_DWORD *)this + 34) = 0;
  result = this;
  *((_DWORD *)this + 35) = 0;
  *((_BYTE *)this + 144) = 0;
  *((_DWORD *)this + 32) = 10;
  *((_DWORD *)this + 33) = 11;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  return result;
}
