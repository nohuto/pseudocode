/*
 * XREFs of ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C098
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompVirtualDesktopThumbnail@@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022BA58 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@A.c)
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YGJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022CA0B (-CDCompVirtualDesktopThumbnail_CreateInstance@@YGJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompTh.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022DBE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1022DBE0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IShellTabThumbnail>::Release(result);
  }
  return result;
}
