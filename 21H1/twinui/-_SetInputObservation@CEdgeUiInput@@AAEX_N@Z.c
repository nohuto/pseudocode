/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z @ 0x10235E50 (-DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x102366EE (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x1023699D (-_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z @ 0x10236DE5 (-_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AAEX_N@Z @ 0x102372F1 (-_RegisterRawInput@CEdgeUiInput@@AAEX_N@Z.c)
 *     ?_SetInputSampleTimer@CEdgeUiInput@@AAEX_N@Z @ 0x10237426 (-_SetInputSampleTimer@CEdgeUiInput@@AAEX_N@Z.c)
 */

void __thiscall CEdgeUiInput::_SetInputObservation(CEdgeUiInput *this, bool a2)
{
  CEdgeUiInput::_RegisterRawInput(this, a2);
  CEdgeUiInput::_SetInputSampleTimer(this, a2);
  if ( a2 )
  {
    *((_BYTE *)this + 82) = 0;
    *((_DWORD *)this + 29) = 0x80000000;
    *((_DWORD *)this + 28) = 0x80000000;
    GetAsyncKeyState(1);
    GetAsyncKeyState(2);
    GetAsyncKeyState(4);
  }
}
