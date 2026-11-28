/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_a741aed501ba1d0f113cbfddfefab93c_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_a741aed501ba1d0f113cbfddfefab93c_@@AAH@Z @ 0x10132945
 * Callers:
 *     ??$_InitializeVariable@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@Z @ 0x10132AE4 (--$_InitializeVariable@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_a741aed501ba1d0f113cbfddfefab93c_@@H@Z @ 0x10132D6A (--0-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThum.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_a741aed501ba1d0f113cbfddfefab93c_ &,int &>(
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
    v7 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>(
           *a2,
           *a3,
           a4,
           *a5);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(v7);
  }
  return a1;
}
