/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@AAH@Z @ 0x1013298B
 * Callers:
 *     ??$_InitializeVariable@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@Z @ 0x10132BF7 (--$_InitializeVariable@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@H@Z @ 0x10132DDA (--0-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThum.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fc82862dafd1efce5ff8bab9b466d22b_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_fc82862dafd1efce5ff8bab9b466d22b_ &,int &>(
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
    v7 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fc82862dafd1efce5ff8bab9b466d22b_>::CVariableCurveChangeHandler<_lambda_fc82862dafd1efce5ff8bab9b466d22b_>(
           *a2,
           *a3,
           a4,
           *a5);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(v7);
  }
  return a1;
}
