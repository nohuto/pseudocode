/*
 * XREFs of ??1?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C032
 * Callers:
 *     ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120 (--$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100D5940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>>::~ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>>(
        int *this)
{
  int v1; // edx
  unsigned int (__stdcall *v2)(int); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
