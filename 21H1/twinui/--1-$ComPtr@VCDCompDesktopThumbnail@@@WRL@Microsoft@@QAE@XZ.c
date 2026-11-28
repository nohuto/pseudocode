/*
 * XREFs of ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C05D
 * Callers:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDC.c)
 *     ?CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C8CD (-CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnail.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 */

CDCompAbstractThumbnail *__thiscall Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::~ComPtr<CDCompDesktopThumbnail>(
        CDCompAbstractThumbnail **this)
{
  CDCompAbstractThumbnail *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (CDCompAbstractThumbnail *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(result);
  }
  return result;
}
