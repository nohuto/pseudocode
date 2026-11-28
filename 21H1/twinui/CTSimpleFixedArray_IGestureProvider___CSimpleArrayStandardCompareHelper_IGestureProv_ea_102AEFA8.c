/*
 * XREFs of CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_6a3822e9dc5c3a522d5afadf8b0533e4___ @ 0x102AEFA8
 * Callers:
 *     ?OnInput@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102AFCD0 (-OnInput@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_6a3822e9dc5c3a522d5afadf8b0533e4___(
        _DWORD *this,
        int a2)
{
  unsigned int i; // edi
  int result; // eax

  for ( i = 0; i < this[1]; ++i )
    result = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*this + 4 * i) + 16))(
               *(_DWORD *)(**(_DWORD **)(*this + 4 * i) + 16),
               *(_DWORD *)(*this + 4 * i));
  return result;
}
