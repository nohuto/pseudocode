/*
 * XREFs of ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x10133B58
 * Callers:
 *     ??$_InitializeVariable@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@Z @ 0x101329D1 (--$_InitializeVariable@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ??$_InitializeVariable@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@Z @ 0x10132AE4 (--$_InitializeVariable@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ??$_InitializeVariable@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@Z @ 0x10132BF7 (--$_InitializeVariable@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PAMV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXXZ @ 0x100AA8D2 (-Release@-$CTSmartObj@PAMV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXX.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>::RuntimeClassInitialize(
        void **this)
{
  void **v2; // ebx
  void *v3; // esi
  int v4; // ecx
  int i; // edx

  v2 = this + 4;
  v3 = operator new[](4 * (_DWORD)this[5]);
  CTSmartObj<float *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(v2);
  *v2 = v3;
  if ( !v3 )
    return -2147024882;
  v4 = 0;
  for ( i = 0; i < (int)this[5]; ++i )
    *((float *)*v2 + i) = 0.0;
  return v4;
}
