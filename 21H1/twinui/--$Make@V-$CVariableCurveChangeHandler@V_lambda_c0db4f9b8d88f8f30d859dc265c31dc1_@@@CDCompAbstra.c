/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@AAH@Z @ 0x1022B8C9
 * Callers:
 *     ??$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@Z @ 0x1022BC60 (--$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@H@Z @ 0x1022BDFE (--0-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThum.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_ &,int &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  int v7; // eax

  *a1 = 0;
  if ( operator new(0x24u) )
  {
    v7 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_>::CVariableCurveChangeHandler<_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_>(
           *a2,
           *a3,
           a4,
           *a5);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v7);
  }
  return a1;
}
