/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@WRL@Microsoft@@QAE@XZ @ 0x100E336A
 * Callers:
 *     ??0?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_da525af57296d93a9f77d135def4c0b5_@@H@Z @ 0x100E32FA (--0-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThum.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@H@Z @ 0x10132D07 (--0-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThum.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_a741aed501ba1d0f113cbfddfefab93c_@@H@Z @ 0x10132D6A (--0-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThum.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@H@Z @ 0x10132DDA (--0-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThum.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_40849f8ac61d148178491aa675ce474e_@@H@Z @ 0x1022BD9B (--0-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThum.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@H@Z @ 0x1022BDFE (--0-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThum.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[1] = &IComponentUIHostedActivationManager::`vftable';
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
