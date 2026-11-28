/*
 * XREFs of ??0CDCompDesktopThumbnail@@QAE@XZ @ 0x1022BF65
 * Callers:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDC.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x100E355A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 */

CDCompDesktopThumbnail *__thiscall CDCompDesktopThumbnail::CDCompDesktopThumbnail(CDCompDesktopThumbnail *this)
{
  CDCompDesktopThumbnail *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(this);
  *((_DWORD *)this + 94) = 0;
  result = this;
  *((_DWORD *)this + 95) = 0;
  *(_DWORD *)this = &CDCompDesktopThumbnail::`vftable';
  *((_DWORD *)this + 3) = &CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &CDCompDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  return result;
}
