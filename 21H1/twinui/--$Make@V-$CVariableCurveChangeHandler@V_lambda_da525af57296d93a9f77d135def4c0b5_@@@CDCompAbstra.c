/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_da525af57296d93a9f77d135def4c0b5_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_da525af57296d93a9f77d135def4c0b5_@@AAH@Z @ 0x100E32AC
 * Callers:
 *     ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120 (--$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@QAE@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@ABV_lambda_da525af57296d93a9f77d135def4c0b5_@@H@Z @ 0x100E32FA (--0-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThum.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_da525af57296d93a9f77d135def4c0b5_ &,int &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  int v7; // ebx

  *a1 = 0;
  if ( operator new(0x24u, (const struct std::nothrow_t *)std::nothrow) )
  {
    v7 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>(
           *a2,
           *a3,
           a4,
           *a5);
    if ( *a1 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a1 + 8))(*(_DWORD *)(*(_DWORD *)*a1 + 8), *a1);
    *a1 = v7;
  }
  return a1;
}
