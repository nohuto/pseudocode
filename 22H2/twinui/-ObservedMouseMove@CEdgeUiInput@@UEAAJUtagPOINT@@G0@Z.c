/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180015200
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180015264 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        struct tagPOINT a2,
        __int16 a3,
        struct tagPOINT a4)
{
  if ( a3 )
    a4 = 0LL;
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 48), 0, a2, a4);
  return 0LL;
}
