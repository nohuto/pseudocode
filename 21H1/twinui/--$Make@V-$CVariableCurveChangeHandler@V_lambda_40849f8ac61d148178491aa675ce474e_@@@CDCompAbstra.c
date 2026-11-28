/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_40849f8ac61d148178491aa675ce474e_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_40849f8ac61d148178491aa675ce474e_@@AAH@Z @ 0x1022B883
 * Callers:
 *     ??$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_40849f8ac61d148178491aa675ce474e_@@@Z @ 0x1022BB7C (--$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_40849f8ac61d148178491aa675ce474e_@@H@Z @ 0x1022BD9B (--0-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThum.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_40849f8ac61d148178491aa675ce474e_ &,int &>(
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
    v7 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>(
           *a2,
           *a3,
           a4,
           *a5);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v7);
  }
  return a1;
}
