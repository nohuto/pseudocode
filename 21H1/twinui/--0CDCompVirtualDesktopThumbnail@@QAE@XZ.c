/*
 * XREFs of ??0CDCompVirtualDesktopThumbnail@@QAE@XZ @ 0x1022BFE7
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompVirtualDesktopThumbnail@@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022BA58 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@A.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022BF09 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDes.c)
 */

CDCompVirtualDesktopThumbnail *__thiscall CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(
        CDCompVirtualDesktopThumbnail *this)
{
  CDCompVirtualDesktopThumbnail *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>(this);
  *((_DWORD *)this + 96) = 0;
  result = this;
  *((_DWORD *)this + 101) = 0;
  *(_DWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_DWORD *)this + 3) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)this + 92) = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  return result;
}
