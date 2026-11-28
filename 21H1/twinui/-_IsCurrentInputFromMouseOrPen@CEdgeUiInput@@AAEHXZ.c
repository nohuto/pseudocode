/*
 * XREFs of ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AAEHXZ @ 0x102365B6
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CEdgeUiInput::_IsCurrentInputFromMouseOrPen(CEdgeUiInput *this)
{
  INPUT_MESSAGE_SOURCE inputMessageSource; // [esp+0h] [ebp-8h] BYREF

  return GetCurrentInputMessageSource(&inputMessageSource)
      && (inputMessageSource.deviceType == IMDT_MOUSE || inputMessageSource.deviceType == IMDT_PEN);
}
