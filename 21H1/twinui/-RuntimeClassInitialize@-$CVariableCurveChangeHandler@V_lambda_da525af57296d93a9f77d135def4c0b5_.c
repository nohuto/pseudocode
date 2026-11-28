/*
 * XREFs of ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x100E288E
 * Callers:
 *     ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120 (--$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::RuntimeClassInitialize(
        _DWORD *this)
{
  float *v2; // eax
  int v3; // edi
  float *v4; // esi
  int i; // ecx
  void *v7; // [esp-Ch] [ebp-18h]

  v2 = (float *)operator new[](
                  (unsigned __int64)(unsigned int)this[5] >> 30 != 0 ? -1 : 4 * this[5],
                  (const struct std::nothrow_t *)std::nothrow);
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
