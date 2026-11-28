/*
 * XREFs of ?OnInput@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102AFCD0
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B7930 (-OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_6a3822e9dc5c3a522d5afadf8b0533e4___ @ 0x102AEFA8 (CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProv_ea_102AEFA8.c)
 */

int __stdcall CRearrangeBehavior::OnInput(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v4; // [esp+4h] [ebp-4h]

  if ( *((_BYTE *)this + 74)
    && *((_DWORD *)a3 + 2) <= 1u
    && *((_DWORD *)a3 + 3) == 1
    && !*((_DWORD *)a3 + 4)
    && *((_WORD *)a3 + 12) == 27
    && *((_BYTE *)this + 33) )
  {
    LOBYTE(v4) = 0;
    CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_6a3822e9dc5c3a522d5afadf8b0533e4___(
      (_DWORD *)this + 13,
      v4);
    (*(void (__thiscall **)(CRearrangeBehavior *))(*(_DWORD *)this + 88))(this);
    *((_BYTE *)a3 + 4) = 1;
  }
  return 0;
}
