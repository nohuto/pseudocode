/*
 * XREFs of ?Release@?$CTSmartObj@PAMV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXXZ @ 0x100AA8D2
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x100DD3B0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCom.c)
 *     ??_E?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAEPAXI@Z @ 0x10133050 (--_E-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThu.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133170 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x101334C0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133810 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCom.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x10133B58 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCom.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9F58 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTSmartObj<float *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  operator delete[](v1);
}
