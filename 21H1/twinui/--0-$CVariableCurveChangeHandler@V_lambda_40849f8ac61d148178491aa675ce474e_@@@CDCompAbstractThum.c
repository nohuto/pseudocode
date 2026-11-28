/*
 * XREFs of ??0?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_40849f8ac61d148178491aa675ce474e_@@H@Z @ 0x1022BD9B
 * Callers:
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_40849f8ac61d148178491aa675ce474e_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_40849f8ac61d148178491aa675ce474e_@@AAH@Z @ 0x1022B883 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstra.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@WRL@Microsoft@@QAE@XZ @ 0x100E336A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandle.c)
 */

int *__thiscall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>(
        int *this,
        int a2,
        int a3,
        int *a4,
        int a5)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>(this);
  *this = (int)&CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
  this[1] = (int)&CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
  this[4] = 0;
  this[5] = a5;
  this[6] = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 6);
  this[7] = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  this[8] = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 8);
  return this;
}
