/*
 * XREFs of ??1?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QAE@XZ @ 0x1022C0A8
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x100DD3B0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133170 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DD750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::~ComPtr<CDCompositionVariableTransformer>(
        CDCompositionVariableTransformer **this)
{
  CDCompositionVariableTransformer *v1; // edx
  unsigned int (__stdcall *v2)(CDCompositionVariableTransformer *); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(CDCompositionVariableTransformer *))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CDCompositionVariableTransformer *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
