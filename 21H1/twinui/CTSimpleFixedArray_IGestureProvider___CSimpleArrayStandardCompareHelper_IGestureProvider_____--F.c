/*
 * XREFs of CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_187979f2eaa2b5853f66e949322bbf8e___ @ 0x102AEF69
 * Callers:
 *     ?SetEnabled@CRearrangeBehavior@@QAEX_N@Z @ 0x102AFEC1 (-SetEnabled@CRearrangeBehavior@@QAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_187979f2eaa2b5853f66e949322bbf8e___(
        _DWORD *this,
        int a2)
{
  unsigned int i; // edi
  int result; // eax

  for ( i = 0; i < this[1]; ++i )
    result = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*this + 4 * i) + 12))(
               *(_DWORD *)(**(_DWORD **)(*this + 4 * i) + 12),
               *(_DWORD *)(*this + 4 * i),
               a2 != 0 ? a2 + 12 : 0);
  return result;
}
