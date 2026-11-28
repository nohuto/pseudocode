/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeUiInput@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10236200
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 */

int __stdcall CEdgeUiInput::ObservedMouseButtonDown(int a1, struct tagPOINT a2, int a3)
{
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)(a1 - 24), 1, a2, 0LL);
  return 0;
}
