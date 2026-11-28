/*
 * XREFs of ?_SampleInput@CEdgeUiInput@@AAEXXZ @ 0x1023737E
 * Callers:
 *     ?_OnTimer@CEdgeUiInput@@AAEXI@Z @ 0x102372CB (-_OnTimer@CEdgeUiInput@@AAEXI@Z.c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 */

void __thiscall CEdgeUiInput::_SampleInput(CEdgeUiInput *this)
{
  tagPOINT Point; // [esp+4h] [ebp-Ch] BYREF
  bool v3[4]; // [esp+Ch] [ebp-4h]

  if ( (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (v3[0] = 0, (GetAsyncKeyState(4) & 1) != 0) )
    v3[0] = 1;
  if ( GetPhysicalCursorPos(&Point) )
    CEdgeUiInput::_HandleObservedMouseInput(this, v3[0], Point, 0LL);
}
