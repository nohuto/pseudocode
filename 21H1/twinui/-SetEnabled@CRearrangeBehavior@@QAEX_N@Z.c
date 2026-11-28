/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QAEX_N@Z @ 0x102AFEC1
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x102B5240 (-OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_187979f2eaa2b5853f66e949322bbf8e___ @ 0x102AEF69 (CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____--F.c)
 *     CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_bdf10d9f6f705b49a3bd24d8b16bad0c___ @ 0x102AEFD7 (CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProv_ea_102AEFD7.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QAEXXZ @ 0x102AF528 (-CancelActiveRearrange@CRearrangeBehavior@@QAEXXZ.c)
 */

void __thiscall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, bool a2)
{
  _DWORD *v3; // ecx

  if ( *((_BYTE *)this + 74) != a2 )
  {
    *((_BYTE *)this + 74) = a2;
    v3 = (_DWORD *)((char *)this + 52);
    if ( a2 )
    {
      CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_187979f2eaa2b5853f66e949322bbf8e___(
        v3,
        (int)this);
    }
    else
    {
      CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_bdf10d9f6f705b49a3bd24d8b16bad0c___(
        v3,
        (int)this);
      CRearrangeBehavior::CancelActiveRearrange(this);
    }
  }
}
