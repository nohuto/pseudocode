/*
 * XREFs of ??0CDCompShellTabThumbnail@@QAE@XZ @ 0x1022BF95
 * Callers:
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompShellTabThumbnail@@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B9C2 (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@A.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022BEAD (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIShellTabTh.c)
 */

CDCompShellTabThumbnail *__thiscall CDCompShellTabThumbnail::CDCompShellTabThumbnail(CDCompShellTabThumbnail *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IShellTabThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IShellTabThumbnail>(this);
  *(_DWORD *)this = &CDCompShellTabThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IShellTabThumbnail>>'};
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 98) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 3) = &CDCompShellTabThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &CDCompShellTabThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)this + 92) = &CDCompShellTabThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTabThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IShellTabThumbnail>>'};
  *((_DWORD *)this + 101) = 0;
  return this;
}
