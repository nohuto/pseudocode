/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AAPAUIDCompositionAnimation@@$$QAHAAM@Z @ 0x100C6264
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133170 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x101334C0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133810 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D730 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCom.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QAEXPAVCDCompositionVariableTransformer@@@Z @ 0x100C62B7 (-Attach@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QAEXPAVCDCompositionVariable.c)
 *     ??0CDCompositionVariableTransformer@@QAE@PAUIDCompositionAnimation@@MM@Z @ 0x100C62D3 (--0CDCompositionVariableTransformer@@QAE@PAUIDCompositionAnimation@@MM@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
        _DWORD *a1,
        struct IDCompositionAnimation **a2,
        int *a3,
        float *a4)
{
  CDCompositionVariableTransformer *v6; // eax
  CDCompositionVariableTransformer *v7; // eax
  float v9; // [esp+10h] [ebp-4h]

  *a1 = 0;
  v6 = (CDCompositionVariableTransformer *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  if ( v6 )
  {
    v9 = (float)*a3;
    v7 = CDCompositionVariableTransformer::CDCompositionVariableTransformer(v6, *a2, v9, *a4);
    Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::Attach(v7);
  }
  return a1;
}
