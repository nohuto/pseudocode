/*
 * XREFs of ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x1022DC36
 * Callers:
 *     ??$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_40849f8ac61d148178491aa675ce474e_@@@Z @ 0x1022BB7C (--$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ??$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@Z @ 0x1022BC60 (--$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::RuntimeClassInitialize(
        _DWORD *this)
{
  float *v2; // eax
  int v3; // edi
  float *v4; // esi
  int i; // ecx
  void *v7; // [esp-Ch] [ebp-18h]

  v2 = (float *)operator new[](4 * this[5]);
  v3 = 0;
  v7 = (void *)this[4];
  v4 = v2;
  this[4] = 0;
  operator delete[](v7);
  this[4] = v4;
  if ( !v4 )
    return -2147024882;
  for ( i = 0; i < this[5]; ++i )
    v4[i] = 0.0;
  return v3;
}
